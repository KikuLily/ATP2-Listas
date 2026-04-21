#include <stdio.h>

int main() {
    int x = 10;
    int *p;
    p = &x;

    printf("Valor inicial do x: %d\n", x);

    *p = 20;

    printf("Valor novo do x: %d\n", x);

    return 0;
}
