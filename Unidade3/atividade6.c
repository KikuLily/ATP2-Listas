#include <stdio.h>

void aprovadoOuNao(float x);

int main () {
    float media;
    printf("Digite a média: ");
    scanf("%f", &media);
    aprovadoOuNao(media);
    return 0;
}

void aprovadoOuNao(float x){
    if(x>=6){
        printf("O aluno foi aprovado.\n");
    } else {
        printf("O aluno foi reprovado.\n");
    }
}