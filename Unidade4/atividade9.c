#include <stdio.h>

int chamadas = 0;

// Função que será chamada e incrementará o contador
void minhaFuncao(void) {
    chamadas++; // Incrementa o contador global
    printf("Função chamada %d vez(es).\n", chamadas);
}

int main() {
    int opcao;

    printf("=== Contador de Chamadas de Função ===\n");

    while (1) {
        printf("\nDigite '1' para chamar a função, '0' pra parar o código: ");

        scanf("%i", &opcao);
        if (opcao == 1) {
            minhaFuncao();
        } else {
            printf("Programa encerrado. A função foi chamada %d vez(es) no total.\n", chamadas);
            break;
        }
    }

    return 0;
}
