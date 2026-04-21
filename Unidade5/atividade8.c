#include <stdio.h>

int main() {
    char p[50];

    printf("Digite uma string: ");
    scanf("%s", p);   

    printf("String original: '%s'\n", p);

    p[0] = 'X';

    printf("String alterada: '%s'\n", p);

    return 0;
}
