#include <stdio.h>

void incrementa(int *x){
    (*x)++;
}

void dobra(int *x){
    (*x) *= 2;
}

int main(){
    int valor = 5;
    int input;

    printf("Valor inicial: '%i'\n", valor);
    //Loop que permite incrementar, dobrar ou parar o programa, podendo realizar em várias ordens, no mesmo valor...
    //...que devido a estarem usando referência, estão alterando o mesmo valor, e não retornando o resultado de uma operação.
    while(valor != 0){
        printf("Deseja incrementar (1), dobrar (2) ou parar o programa (3)?\n");
        if(scanf("%i", &input)==1){
            incrementa(&valor);
            printf("Valor após incremento: '%i'\n", valor); //Incrementa o valor, mostrando o resultado.
        } else if(input == 2){
            dobra(&valor);
            printf("Valor após dobrar: '%i'\n", valor); //Dobra o valor, mostrando o resultado.
        } else {
            printf("Programa encerrado. Valor final: '%i'\n", valor); //Mostra o resultado com o encerramento do código.
    }
    
    return 0;
}