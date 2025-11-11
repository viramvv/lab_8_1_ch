#include <iostream>
#include "lab_8_1_ch.h"
#include <cstring> // Для strlen

int main() {
    // Вхідний рядок, який містить послідовність символів s0, ..., sn, ...
    char input_str[101];

    std::cout << "Введіть рядок (макс. 100 символів), що містить принаймні три крапки: " << std::endl;
    std::cin.getline(input_str, 100);

    std::cout << "\n--- Результати для Варіанту 14 ---\n" << std::endl;

    // 1. Знайти число i таке, що si - третя за порядком крапка.
    int index_i = find_third_dot_index(input_str);

    if (index_i != -1) {
        std::cout << "1. Індекс 'i' третьої за порядком крапки: " << index_i << std::endl;
        std::cout << "   Символ s[" << index_i << "] = '" << input_str[index_i] << "'" << std::endl;
    } else {
        std::cout << "1. Увага: У рядку знайдено менше трьох крапок. Результат: " << index_i << std::endl;
    }

    // ---
    std::cout << "\n-----------------------------------\n" << std::endl;
    // ---

    // 2. Замінити кожен четвертий символ крапкою.
    char modified_str[101];

    replace_every_fourth(modified_str, input_str);

    std::cout << "2. Вихідний рядок: " << input_str << std::endl;
    std::cout << "   Модифікований рядок (кожен 4-й символ - '.'): " << modified_str << std::endl;

    std::cout << "\n-----------------------------------\n" << std::endl;

    return 0;
}