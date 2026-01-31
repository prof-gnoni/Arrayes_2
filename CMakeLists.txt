cmake_minimum_required(VERSION 3.27)
project(Arrayes C)

set(CMAKE_C_STANDARD 11)

add_executable(Arrayes mainArrayes.c
        arrayFunctions.c
        arrayFunctions.h)
