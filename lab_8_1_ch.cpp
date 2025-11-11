#include "lab_8_1_ch.h"
#include <cstring>

using namespace std;

// --- Реалізація Завдання 1: Знайти індекс третьої крапки ---
int find_third_dot_index(const char* s) {
    if (s == nullptr) {
        return -1;
    }

    int dot_count = 0;
    size_t length = strlen(s);

    for (size_t i = 0; i < length; ++i) {
        if (s[i] == '.') {
            dot_count++;
            if (dot_count == 3) {
                return static_cast<int>(i);
            }
        }
    }

    return -1;
}

// --- Реалізація Завдання 2: Замінити кожен четвертий символ крапкою ---
void replace_every_fourth(char* dest, const char* src) {
    if (src == nullptr || dest == nullptr) {
        return;
    }

    // Копіюємо вихідний рядок у буфер призначення
    strcpy(dest, src);

    size_t length = strlen(dest);

    // i+1 % 4 == 0 перевіряє 4-й, 8-й, 12-й символи (індекси 3, 7, 11)
    for (size_t i = 0; i < length; ++i) {
        if ((i + 1) % 4 == 0) {
            dest[i] = '.'; // Замінюємо символ
        }
    }
}