cmake_minimum_required(VERSION 3.14)
project(SortLibrary VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_SUPPRESS_REGENERATION true)

# Подключаем GoogleTest из папки lib
add_subdirectory(lib/googletest)

# Библиотека сортировок
add_subdirectory(src/sort)

# Тесты
enable_testing()
add_subdirectory(src/test)

# Бенчмарк
add_subdirectory(src/benchmark)
