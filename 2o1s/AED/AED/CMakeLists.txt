cmake_minimum_required(VERSION 4.4)
project(AED C)

set(CMAKE_C_STANDARD 17)

add_executable(AED main.c)
add_executable(TempConverter tempConverter.c)
add_executable(Triangle triangle.c)
add_executable(Calculator calculator.c)