#include <stdio.h>

int main() {
    int x = 10; // Variável com escopo no main

    printf("Valor inicial de 'x': %d\n", x);

    if (x > 5) {
        // Variável 'y' só existe dentro deste bloco 'if'
        int y = x * 2;
        printf("Dentro do 'se': 'x' = '%d', 'y' = '%d'\n", x, y);
    }

    // Aqui, 'y' não existe mais — tentar usá-la causaria erro de compilação
    printf("Fora do 'se': 'x' = '%d'\n", x);

    //printf("Fora do 'se': 'y' = '%d'\n", y);

    return 0;
}