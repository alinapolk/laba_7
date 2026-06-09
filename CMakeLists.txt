cmake_minimum_required(VERSION 3.14)
project(Lab7_UnitTests CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED TRUE)

# Подключаем все три модуля лабораторной работы
add_subdirectory(task1_assert)
add_subdirectory(task2_ctest)
add_subdirectory(tasks_gtest)
