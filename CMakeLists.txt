cmake_minimum_required(VERSION 4.1)
project(GitCalculadora C)

set(CMAKE_C_STANDARD 11)

add_executable(GitCalculadora main.c
        soma.c
        soma.h
        subtracao.c
        subtracao.h
        multiplicacao.c
        multiplicacao.h
        divisao.c
        divisao.h
)
