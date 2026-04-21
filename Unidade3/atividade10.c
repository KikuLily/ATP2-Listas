#include <stdio.h>

float soma (float a, float b);
float media (float a, float b);
float maior (float a, float b);

int main () {
    float n1, n2;
    printf("Digite um número: ");
    scanf("%f", &n1);
    printf("Digite outro número: ");
    scanf("%f", &n2);
    printf("A soma de '%.2f' e '%.2f' é: %.2f\n", n1, n2, soma(n1, n2));
    printf("A média de '%.2f' e '%.2f' é: %.2f\n", n1, n2, media(n1, n2));
    printf("O maior número de '%.2f' e '%.2f' é: %.2f\n", n1, n2, maior(n1, n2));
    return 0;
}

float soma (float a, float b) {
    return a + b;
}

float media (float a, float b) {
    return (a + b) / 2;
}

float maior (float a, float b) {
    if (a > b) {
        return a;
    }
    return b;
}