#include <stdio.h>
#include <stdlib.h>

int main() {
    int option;
    printf("\nCalculadora iniciada. \nQual operação deseja executar?.");
    printf("\nSoma - 1. \nSubtração - 2\n");
    scanf("%d", &option);
    if (option == 1) {
        //escolher numeros
        //soma()
        return option;
    } else if (option == 2) {
        // escolher numeros
        //subtração
        return option;
    } else {
        printf("\nOpção invalida! \nPrograma encerrado.");
        return 0;
    }

}