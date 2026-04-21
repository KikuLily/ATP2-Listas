#include <stdio.h>

int fatorial(int n){
    if(n == 0){
        return 1;
    } else {
        return n * fatorial(n - 1);
    }
}

int main(){
    int numero;
    printf("Digite um numero para calcular o fatorial: ");
    scanf("%i", &numero);
    printf("Fatorial de '%i': '%i'\n", numero, fatorial(numero));
    return 0;
}