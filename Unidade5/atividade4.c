#include <stdio.h>

int contar(int n){
    if(n == 0){
        return 1;
    } else {
        return 1 + contar(n - 1);
    }
}

int main(){
    int numero;
    printf("Digite um numero: ");
    scanf("%i", &numero);
    printf("Quantidade de numeros de '%i' a '0': '%i'\n", numero, contar(numero));
    return 0;
}