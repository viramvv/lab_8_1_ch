cmake_minimum_required(VERSION 3.14)
project(lab_8_1_ch)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Це виправляє попередження про DOWNLOAD_EXTRACT_TIMESTAMP
if(NOT CMAKE_VERSION VERSION_LESS 3.17)
    cmake_policy(SET CMP0135 NEW)
endif()

# 1. Знайти Google Test, якщо він встановлений у системі
find_package(GTest CONFIG REQUIRED)

add_compile_options(-DCMAKE_POLICY_VERSION_MINIMUM=3.5)

include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/release-1.11.0.zip
)
FetchContent_MakeAvailable(googletest)
# ... увесь інший код, як було раніше ...

# Створення бібліотеки для функцій (lab_8_1_ch.h/.cpp)
add_library(lab_8_1_ch lab_8_1_ch.cpp)
target_include_directories(lab_8_1_ch PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# Створення основного виконуваного файлу
add_executable(main main.cpp)
target_link_libraries(main lab_8_1_ch)

# --- Створення виконуваного файлу для тестів ---
add_executable(UnitTest8 UnitTest8.cpp)

# Прив'язка бібліотек: ваші функції та Google Test
target_link_libraries(UnitTest8
        lab_8_1_ch
        GTest::gtest_main
)