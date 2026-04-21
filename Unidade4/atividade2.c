#include <stdio.h>

void tentaAlterar(int a);

int main(){
    int a;
    printf("Digite um valor para a: ");
    scanf("%i", &a);
    printf("O valor de a antes da função é: '%i'\n", a);
    tentaAlterar(a);
    printf("O valor de a após a função é: '%i'\n", a);
    //O valor não muda pois o 'a' só existe na main, escopo local.
    return 0;
}

void tentaAlterar(int a){
    a = 10;
}