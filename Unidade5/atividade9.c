#include <stdio.h>
#include <unistd.h>

// Função iterativa
//A iterativa é mais eficiente, exigindo menos tempo de processamento e memória.
int fatorial_iterativo(int n) {
    int resultado = 1;
    for (int i = 1; i <= n; i++) {
        resultado *= i;
        printf("Iterativo: passo '%i' -> '%i'\n", i, resultado);
        sleep(1);
    }
    return resultado;
}

// Função recursiva
//A recursiva é menos eficiente, demandando mais tempo de processamento e memória.
int fatorial_recursivo(int n) {
    if (n == 0 || n == 1) {
        printf("Recursivo: caso base -> '1'\n");
        sleep(1);
        return 1;
    } else {
        int parcial = fatorial_recursivo(n - 1);
        int resultado = n * parcial;
        printf("Recursivo: passo '%i' -> '%i'\n", n, resultado);
        sleep(1);
        return resultado;
    }
}

int main() {
    int n, escolha;

    printf("Digite um numero para calcular o fatorial: ");
    scanf("%i", &n);

    printf("Escolha o metodo:\n");
    printf("1 - Iterativo\n");
    printf("2 - Recursivo\n");
    scanf("%i", &escolha);

    int resultado;
    if (escolha == 1) {
        resultado = fatorial_iterativo(n);
    } else {
        resultado = fatorial_recursivo(n);
    }

    printf("Resultado final: '%i'\n", resultado);

    return 0;
}
