#include <stdio.h>

int porValor(int x){
    return x + 5;
}

void porReferencia(int *x){
    *x = (*x)*0.5;
}

int main(){
    int a;
    printf("Digite um valor pra a: ");
    scanf("%i", &a);
    printf("Valor de a antes da funcao 'porValor': %i\n", a);
    printf("Valor com a função 'porValor': '%i'\n",porValor(a));
    porReferencia(&a);
    printf("Valor de a após a funcao 'porReferencia': '%i'\n", a);
    printf("Se utilizar a função 'porValor' após 'porReferencia': '%i'\n",porValor(a));
    return 0;
}