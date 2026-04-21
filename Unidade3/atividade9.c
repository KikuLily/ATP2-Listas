#include <stdio.h>

int soma(int x, int y);

void exibirResultado(int r);

int main () {
    int a, b;
    printf("Digite o valor do primeiro número: ");
    scanf("%i", &a);
    printf("Digite o valor do segundo número: ");
    scanf("%i", &b);
    exibirResultado(soma(a,b));
    return 0;
}

int soma(int x, int y){
    return x+y;
}

void exibirResultado(int r){
    printf("O resultado da soma é: '%i'\n", r);
}