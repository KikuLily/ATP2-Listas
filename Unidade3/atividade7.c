#include <stdio.h>

int parOuNao(int n);

int main () {
    int numero;
    printf("Digite um número: ");
    scanf("%i", &numero);
    if(parOuNao(numero)){
        printf("O número '%i' é par.\n", numero);
    } else {
        printf("O número '%i' é ímpar.\n", numero);
    }
    return 0;
}

int parOuNao(int n){
    if(n%2==0){
        return 1;
    }
    return 0;
}