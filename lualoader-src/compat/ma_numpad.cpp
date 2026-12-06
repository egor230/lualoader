// Физический нумпад отдельно от стрелок. Подробности и зачем - в ma_numpad.h.

#include "ma_numpad.h"
#include <windows.h>

namespace {

HHOOK            g_hook = nullptr;
volatile LONG    g_held[10];   // 0..9: физическая клавиша нумпада удерживается
bool             g_installed = false;

// Какой цифре нумпада соответствует событие. -1 - не нумпад.
//   vkCode VK_NUMPADn               - NumLock включён;
//   навигационный VK без extended  - NumLock выключен (нумпад в режиме стрелок);
//   навигационный VK с extended    - настоящая стрелка/навигация, не наш.
int digit_from_key(DWORD vk, DWORD flags) {
    if (vk >= VK_NUMPAD0 && vk <= VK_NUMPAD9) return (int)(vk - VK_NUMPAD0);
    if (flags & LLKHF_EXTENDED) return -1;
    switch (vk) {
    case VK_INSERT: return 0;
    case VK_END:    return 1;
    case VK_DOWN:   return 2;
    case VK_NEXT:   return 3;
    case VK_LEFT:   return 4;
    case VK_CLEAR:  return 5;
    case VK_RIGHT:  return 6;
    case VK_HOME:   return 7;
    case VK_UP:     return 8;
    case VK_PRIOR:  return 9;
    default:        return -1;
    }
}

LRESULT CALLBACK ll_proc(int nCode, WPARAM wParam, LPARAM lParam) {
    if (nCode == HC_ACTION) {
        const KBDLLHOOKSTRUCT* k = (const KBDLLHOOKSTRUCT*)lParam;
        int d = digit_from_key(k->vkCode, k->flags);
        if (d >= 0) {
            if (wParam == WM_KEYDOWN || wParam == WM_SYSKEYDOWN)      g_held[d] = 1;
            else if (wParam == WM_KEYUP || wParam == WM_SYSKEYUP)     g_held[d] = 0;
        }
    }
    return CallNextHookEx(g_hook, nCode, wParam, lParam);
}

} // namespace

void ma_numpad_install() {
    if (g_installed) return;
    g_installed = true;
    g_hook = SetWindowsHookExW(WH_KEYBOARD_LL, ll_proc, GetModuleHandleW(nullptr), 0);
}

bool ma_numpad_available() {
    return g_hook != nullptr;
}

bool ma_numpad_held(int digit) {
    return digit >= 0 && digit <= 9 && g_held[digit] != 0;
}
