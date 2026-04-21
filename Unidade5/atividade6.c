#include <stdio.h>

void dobreValor(int *n){
    *n = *n * 2;
}

int main(){
    int numero;
    printf("Digite um numero: ");
    scanf("%d", &numero);
    dobreValor(&numero);
    printf("Dobro do numero: '%i'\n", numero);
    return 0;
}