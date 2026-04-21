#include <stdio.h>

int main() {
    int vet[5];       
    int *p;           
    p = vet;          

    for (int i = 0; i < 5; i++) {
        *(p + i) = i * 10;   
    }

   
    for (int i = 0; i < 5; i++) {
        printf("vet[%d] = %d\n", i, vet[i]);
    }

    return 0;
}
