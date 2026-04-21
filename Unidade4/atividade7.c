#include <stdio.h>

void incrementa(int *x){
    (*x)++;
}

int main(){
    int a;
    printf("Insira um número: ");
    scanf("%i", &a);
    incrementa(&a);
    printf("Valor após incremento: '%d'\n", a);

    return 0;
}