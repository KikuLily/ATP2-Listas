#include <stdio.h>

void olaNome(char *n);
int main () {
    char nome[60];
    printf("Digite um nome: ");
    fgets(nome,60,stdin);
    olaNome(nome);
    return 0;
}

void olaNome(char *n){
    printf("Olá, '%s'",n);
}