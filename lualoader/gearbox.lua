-- ============================================================
-- КОРОБКА ПЕРЕДАЧ (отдельный скрипт, вынесено из write_coordinate.lua)
-- Цифровой блок: 1 -> 20 км/ч, 2 -> 40, 3 -> 60, 4 -> 80.
-- Выбранная передача держится: скорость/ускорение переприменяются,
-- а переключение коробки ВВЕРХ блокируется (Gears[num].fShiftUpVelocity).
-- 0 = передача выключена (обычная езда).
-- ============================================================
require("lualoader/mod")

local gear_num, gear_spd, gear_acc = 0, 0, 0
local gear_locked = false
local last_log_ms = 0        -- диагностика: последняя запись в журнал
local last_seen_gear = -1    -- диагностика: последний замеченный номер передачи
local last_slip_ms = 0       -- диагностика: последняя запись о срыве передачи

-- адрес сущности из lightuserdata ("userdata: 036a3744" или "userdata: 0x...").
local function entity_addr(e)
  local s = tostring(e)
  local h = s:match("0x(%x+)") or s:match("(%x+)%s*$")
  return h and tonumber(h, 16) or nil
end

-- Зафиксировать передачу: поднять порог переключения ВВЕРХ у выбранной
-- передачи, чтобы коробка сама не уходила на 2, 3, 4, 5.
-- Поле: m_pHandlingData(0x120) -> m_transmissionData(0x34)
--       -> m_aGears[num] (num*12) -> fShiftUpVelocity (+4).
local function gear_lock(car, num)
  local ca = entity_addr(car)
  if ca == nil then return end
  local hp = read_memory(ca + 0x120, 2)
  if hp == nil or hp == 0 then return end
  write_memory(hp + 0x34 + num * 12 + 4, 4, 1000.0)   -- вверх не переключится
  write_memory(hp + 0x34 + num * 12 + 8, 4, -1000.0)  -- и вниз не переключится
  gear_locked = true
end

-- Снять фиксацию: InitGearRatios заново пересчитает пороги переключения.
local function gear_unlock(car)
  if not gear_locked then return end
  gear_locked = false
  if car ~= nil then
    set_car_max_speed_cfg(car, get_car_max_speed(car) or 0)
  end
end

-- ДИАГНОСТИКА: раз в 500 мс пишет в lualoader/log.txt, что реально
-- происходит с передачей: номер из API, поле m_nCurrentGear, лимиты,
-- адрес handling и пороги переключения ВВЕРХ всех передач.
local function gear_debug(car, num)
  local now = get_timer_ms()
  if now - last_log_ms < 500 then return end
  last_log_ms = now
  local ca = entity_addr(car)
  local hp = ca and read_memory(ca + 0x120, 2) or 0
  local raw50 = (hp and hp ~= 0) and read_memory(hp + 0x34 + 0x50, 4) or -1
  local raw4c = (hp and hp ~= 0) and read_memory(hp + 0x34 + 0x4C, 4) or -1
  local up = (hp and hp ~= 0) and read_memory(hp + 0x34 + num * 12 + 4, 4) or -1
  log_line(string.format(
    "GEARD num=%d cur=%s field=%s spd=%.1f acc=%.1f ca=%s hp=%X raw50=%.4f raw4c=%.4f up=%.1f",
    num, tostring(car_currentgear(car)), tostring(get_car_m_nCurrentGear(car)),
    get_car_max_speed(car) or -1, get_car_acceleration(car) or -1,
    tostring(ca), hp or 0, raw50, raw4c, up))
  if hp and hp ~= 0 then
    local s = ""
    for g = 1, 5 do
      s = s .. string.format(" %.2f", read_memory(hp + 0x34 + g * 12 + 4, 4) or -1)
    end
    log_line("GEARS up[1..5]:" .. s)
  end
  local cg = car_currentgear(car)
  if cg ~= last_seen_gear then
    log_line("GEARCHANGE: " .. tostring(last_seen_gear) .. " -> " .. tostring(cg))
    last_seen_gear = cg
  end
end

-- Продолжение работы передачи: без аргументов держит запомненное,
-- с аргументами (num не nil) — записывает их в переменные.
local function gear_resume(num, spd, acc)
  if num == nil or spd == nil or acc == nil then
    num, spd, acc = gear_num, gear_spd, gear_acc
  else
    gear_num, gear_spd, gear_acc = num, spd, acc
  end
  if num == nil then return end
  local inCar, car = incar(findplayer())
  if not inCar or car == nil then return end
  if num == 0 then gear_unlock(car); return end   -- 0 = передача выключена
  local curSpd = get_car_max_speed(car) or 0
  local curAcc = get_car_acceleration(car) or 0
  if math.abs(curSpd - gear_spd) > 0.5 or math.abs(curAcc - gear_acc) > 0.5 then
    set_car_max_speed_cfg(car, gear_spd)
    set_car_acceleration_cfg(car, gear_acc)
    log_line(string.format("GEAR %d: применено %d/%d (было %.1f/%.1f)",
                           gear_num, gear_spd, gear_acc, curSpd, curAcc))
  end
  -- держать номер передачи: коробка сама переключается (вверх/вниз),
  -- поэтому возвращаем выбранную передачу и пишем в журнал КАЖДЫЙ срыв.
  local cg = car_currentgear(car)
  if cg ~= num then
    local now = get_timer_ms()
    if now - last_slip_ms >= 1000 then
      last_slip_ms = now
      log_line(string.format("GEARSLIP: было %s -> ставлю %d (spd=%.1f acc=%.1f)",
                             tostring(cg), num,
                             get_car_max_speed(car) or -1, get_car_acceleration(car) or -1))
    end
    set_car_m_nCurrentGear(car, num)
  end
  gear_lock(car, num)   -- и не даём коробке переключиться выше выбранной
  gear_debug(car, num)  -- диагностика в lualoader/log.txt
end

local function gear(num, spd, acc)
  log_line(string.format("GEARSEL: num=%d spd=%d acc=%d", num, spd, acc))
  printmessage("GEAR " .. tostring(num) .. ": " .. tostring(spd)
               .. " km/h / " .. tostring(acc) .. " accel", 2000, 1)
  -- wait(250)  -- чтобы не срабатывало многократно
  return num, spd, acc   -- три значения -> в переменные gear_num/gear_spd/gear_acc
end

-- Кнопки передач: ФИЗИЧЕСКИЙ нумпад через хук (не путается со стрелками).
-- Если хук недоступен, работает прежний Keypress по имени клавиши.
local gear_prev = {}
local function gear_key(n)
  if not numpad_available() then
    return Keypress("VK_NUMPAD" .. n)
  end
  local on = numpad_held(n)
  local fired = on and not gear_prev[n]   -- фронт нажатия
  gear_prev[n] = on
  return fired
end

-- ДИАГНОСТИКА КЛАВИШ: какие VK реально нажимаются. При NumLock OFF имена
-- VK_NUMPAD* разрешаются в стрелки (ma_resolve_key), поэтому видно пары:
-- нумпад при NumLock ON -> "VK_NUMPAD2 DOWN" без "VK_DOWN";
-- стрелка вниз -> "VK_DOWN DOWN" (и при remap тоже "VK_NUMPAD2 DOWN").
local watch_names = {"VK_NUMPAD1","VK_NUMPAD2","VK_NUMPAD3","VK_NUMPAD4",
                     "VK_END","VK_DOWN","VK_NEXT","VK_LEFT"}
local watch_prev = {}
local watch_np = {}
local function keys_watch()
  for _, nm in ipairs(watch_names) do
    local on = keypress(nm) and true or false
    if on ~= watch_prev[nm] then
      watch_prev[nm] = on
      log_line("KEYWATCH: " .. nm .. (on and " DOWN" or " UP"))
    end
  end
  if numpad_available() then
    for n = 1, 4 do
      local on = numpad_held(n)
      if on ~= watch_np[n] then
        watch_np[n] = on
        log_line("NUMPADPHYS: " .. n .. (on and " DOWN" or " UP"))
      end
    end
  end
end

function main()
  while true do wait()
    gear_resume(gear_num, gear_spd, gear_acc)  -- продолжение выбранной передачи
    keys_watch()                              -- диагностика: кто реально нажимается
    -- ВАЖНО: проверять NumLock нельзя — под Wine GetAsyncKeyState/GetKeyState
    -- для VK_NUMLOCK всегда возвращают 0, даже когда NumLock включён.
    -- Поэтому нумпад работает всегда, как раньше:
    --   NumLock ВКЛ -> VK_NUMPAD1..4 и стрелки НЕ конфликтуют;
    --   NumLock ВЫКЛ -> физический нумпад приходит как стрелки (NUMPAD4=LEFT),
    --   и отличить его от настоящих стрелок нельзя.
    if gear_key(1) then gear_num, gear_spd, gear_acc = gear(1, 20, 10) end
    if gear_key(2) then gear_num, gear_spd, gear_acc = gear(2, 40, 20) end
    if gear_key(3) then gear_num, gear_spd, gear_acc = gear(3, 60, 30) end
    if gear_key(4) then gear_num, gear_spd, gear_acc = gear(4, 80, 40) end
  end
end
