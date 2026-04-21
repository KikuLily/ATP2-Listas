#include <stdio.h>
int soma(int pr, int sg);
int main () {
    int a, b;
    printf("Digite o primeiro número: ");
    scanf("%i", &a);
    printf("Digite o segundo número: ");
    scanf("%i", &b);

    printf("A soma de '%i' e '%i' é: '%i'\n", a, b, soma(a,b));
    
    return 0;
}

int soma(int pr, int sg){
    return pr + sg;
}