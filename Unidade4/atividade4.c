#include <stdio.h>

void alteraDois(int *a,int *b);

int main(){
    int a, b;
    printf("Digite um valor para 'a': ");
    scanf("%i", &a);
    printf("Digite um valor para 'b': ");
    scanf("%i", &b);
    printf("O valor de a antes da função é: '%i'\n", a);
    printf("O valor de b antes da função é: '%i'\n", b);
    alteraDois(&a,&b);
    printf("O valor de a após a função é: '%i'\n", a);
    printf("O valor de b após a função é: '%i'\n", b);
    return 0;
}

void alteraDois(int *a,int *b){
    *a = (*a)*0.2;
    *b = (*b)*0.6;
}