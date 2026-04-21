#include <stdio.h>

void tentaAlterar(int *a);

int main(){
    int a;
    printf("Digite um valor para a: ");
    scanf("%i", &a);
    printf("O valor de a antes da função é: '%i'\n", a);
    tentaAlterar(&a);
    printf("O valor de a após a função é: '%i'\n", a);
    //Usando o endereço de 'a', é possível alterar o valor pois a alteração está sendo feita no ponteiro que aponta pro endereço de 'a'.
    return 0;
}

void tentaAlterar(int *a){
    *a = 10;
}