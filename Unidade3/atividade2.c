#include <stdio.h>
int dobro(int a);
int main() {
    int x, dobrado;
    printf("Digite o número que deve ser dobrado: ");
    scanf("%i", &x);

    dobrado = dobro(x);
    printf("O número '%i' dobrado é: '%i'\n", x, dobrado);
    return 0;
}
int dobro (int a) {
    int dobro = 2 * a;
    return dobro;
}