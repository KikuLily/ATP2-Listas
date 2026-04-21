#include <stdio.h>
#include <windows.h>

int contador(int x, int n){
    if(x == n){
        return n;
    } else {
        printf("%i\n", x);
        Sleep(500);
        return contador(x + 1, n);
    }
}

int main(){
    int numero;
    printf("Digite um numero: ");
    scanf("%i", &numero);
    printf("Contagem de 1 a %i:\n",numero);
    printf("%i\n", contador(1, numero));
    return 0;
}