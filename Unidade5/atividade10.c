#include <stdio.h>

int main() {
    int vetor[5] = {1, 2, 3, 4, 5}; 
    int *p = vetor;

    printf("Vetor original:\n");
    for (int i = 0; i < 5; i++) {
        printf("vet[%d] = %d\n", i, vetor[i]);
    }

    for (int i = 0; i < 5; i++) {
        *(p + i) = *(p + i) * 2;
    }

    printf("\nVetor alterado:\n");
    for (int i = 0; i < 5; i++) {
        printf("vet[%d] = %d\n", i, vetor[i]);
    }

    return 0;
}
