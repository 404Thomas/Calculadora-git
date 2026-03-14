#include <stdio.h>
#include <stdlib.h>
#include "soma.h"

void definirNumeros(int *n1, int *n2){
    printf("\nQuais numeros deseja realizar a operação? ");
    scanf("%d %d", n1, n2);
}

int main() {
    int option, resul=0, n1, n2;
    printf("\nCalculadora iniciada. \nQual operação deseja executar?");
    printf("\nSoma - 1. \nSubtração - 2\n");
    scanf("%d", &option);
    if (option == 1) {
        definirNumeros(&n1, &n2);
        resul = soma(n1, n2);
        printf("\n %d", resul);
        return 0; // funcionando certinho
    } else if (option == 2) {
        definirNumeros(&n1, &n2);
        //subtração
        return option;
    } else {
        printf("\nOpção invalida! \nPrograma encerrado.");
        return 0;
    }

}