cmake_minimum_required(VERSION 3.30)
project(7_11 C)

set(CMAKE_C_STANDARD 11)

add_executable(7_11 main.c
        MakeNumber.c
        MakeNumber.h
        GuessNumber.c
        GuessNumber.h
        IsValidNum.c
        IsValidNum.h
        IsRight.c
        IsRight.h
)
