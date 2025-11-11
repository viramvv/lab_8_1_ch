#include "gtest/gtest.h"
#include "lab_8_1_ch.h"
#include <cstring>

// Максимальна довжина рядка для тестових буферів
#define MAX_LEN 101

// ==========================================================
// Юніт-тести для Завдання 1: find_third_dot_index
// ==========================================================
TEST(FindThirdDotIndexTest, BasicCase) {
    const char* str = "a.b.c.d.e"; // 3-я крапка на індексі 5
    //           Індекси: 012345678
    EXPECT_EQ(find_third_dot_index(str), 5);
}

TEST(FindThirdDotIndexTest, NotEnoughDots) {
    const char* str = "a.b."; // Тільки дві крапки
    EXPECT_EQ(find_third_dot_index(str), -1);
}

TEST(FindThirdDotIndexTest, JustThreeDots) {
    const char* str = "..c.d"; // 3-я крапка на індексі 3
    //           Індекси: 01234
    EXPECT_EQ(find_third_dot_index(str), 3);
}

TEST(FindThirdDotIndexTest, EmptyString) {
    const char* str = "";
    EXPECT_EQ(find_third_dot_index(str), -1);
}

// ==========================================================
// Юніт-тести для Завдання 2: replace_every_fourth
// ==========================================================
TEST(ReplaceEveryFourthTest, TenCharacters) {
    const char* src = "1234567890";
    char dest[MAX_LEN];
    const char* expected = "123.567.90"; // 4-й і 8-й символи замінені

    replace_every_fourth(dest, src);
    // Для порівняння C-рядків використовуйте ASSERT_STREQ або EXPECT_STREQ
    EXPECT_STREQ(dest, expected);
}

TEST(ReplaceEveryFourthTest, ShortString) {
    const char* src = "ABC"; // Немає 4-го символу
    char dest[MAX_LEN];
    const char* expected = "ABC";

    replace_every_fourth(dest, src);
    EXPECT_STREQ(dest, expected);
}

TEST(ReplaceEveryFourthTest, ExactlyFourCharacters) {
    const char* src = "ABCD";
    char dest[MAX_LEN];
    const char* expected = "ABC."; // D (індекс 3) замінено

    replace_every_fourth(dest, src);
    EXPECT_STREQ(dest, expected);
}

TEST(ReplaceEveryFourthTest, LongString) {
    const char* src = "abcdefghijklmnop";
    char dest[MAX_LEN];
    //                   3   7   11  15
    const char* expected = "abc.efg.ijk.mno.";

    replace_every_fourth(dest, src);
    EXPECT_STREQ(dest, expected);
}