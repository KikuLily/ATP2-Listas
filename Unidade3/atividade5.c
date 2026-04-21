#include <stdio.h>

float calcMedia(int n1, int n2, int n3);

int main () {
    float n1, n2, n3;
    printf("Escreva N1: ");
    scanf("%f", &n1);
    printf("Escreva N2: ");
    scanf("%f", &n2);
    printf("Escreva N3: ");
    scanf("%f", &n3);
    printf("A média é '%.1f'\n",calcMedia(n1,n2,n3));
    return 0;
}

float calcMedia(int n1, int n2, int n3){
    return (n1+n2+n3)/3;
}