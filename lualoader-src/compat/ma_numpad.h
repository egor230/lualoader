// Физический нумпад отдельно от стрелок.
//
// Под Wine NumLock-состояние не читается (GetAsyncKeyState(VK_NUMLOCK) = 0 даже
// когда NumLock включён), а при выключенном NumLock физический нумпад приходит
// теми же VK, что и стрелки (NUMPAD2 = VK_DOWN, NUMPAD4 = VK_LEFT ...). На уровне
// VK они неотличимы.
//
// Различие есть в скан-коде: WH_KEYBOARD_LL отдаёт KBDLLHOOKSTRUCT с флагом
// LLKHF_EXTENDED: у стрелок он выставлен, у физического нумпада - нет
// (проверено под Wine: нумпад flags=00, стрелка flags=01).
//
// Хук ставится С ИГРОВОГО ПОТОКА (там есть цикл сообщений), состояние - простой
// массив POD: это не глобальный конструктор, BUILD-GATE не сдвигается.

#ifndef LUALOADER_NUMPAD_H
#define LUALOADER_NUMPAD_H

// Поставить хук (идемпотентно). Только с игрового потока (Message, первый кадр).
void ma_numpad_install();

// Хук установлен? false - различение недоступно, скрипт должен работать по VK.
bool ma_numpad_available();

// Физическая клавиша нумпада digit (0..9) сейчас удерживается?
bool ma_numpad_held(int digit);

#endif
