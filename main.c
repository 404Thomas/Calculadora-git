#include <stdio.h>
#include "multiplicacao.h"
#include "soma.h"
#include "subtracao.h"
#include "divisao.h"

void definirNumeros(int *n1, int *n2){
    printf("\nQuais numeros deseja realizar a operação? ");
    scanf("%d %d", n1, n2);
}

int main() {
    int option, resul=0, n1, n2;
    printf("\nCalculadora iniciada. \nQual operação deseja executar?");
    printf("\nSoma - 1. \nSubtração - 2.\nMultiplicação - 3.\nDivisão - 4.\n");
    scanf("%d", &option);
    if (option == 1) {
        definirNumeros(&n1, &n2);
        resul = soma(n1, n2);
    } else if (option == 2) {
        definirNumeros(&n1, &n2);
        resul = sub(n1,n2);
    } else if (option == 3) {
        definirNumeros(&n1, &n2);
        resul = multiply(n1, n2);
    } else if (option == 4) {
        definirNumeros(&n1,&n2);
        resul = dividir(n1, n2);
    } else {
        printf("\nOpção invalida! \nPrograma encerrado.");
        return 0;
    }

    printf("\n %d", resul); //exibir resultado
    return 0;

}