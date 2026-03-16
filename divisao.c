//
// Created by thomas on 16/03/2026.
//
#include <stdio.h>
int dividir(int n1, int n2) {
    if (n1 == 0 || n2 == 0) {
        printf("\nImpossível dividir por 0.");
        return 0;
    }
    return n1/n2;
}

#include "divisao.h"