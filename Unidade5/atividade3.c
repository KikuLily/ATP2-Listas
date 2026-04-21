#include <stdio.h>

int potencia(int base, int expoente){
    if(expoente == 0){
        return 1;
    } else {
        return base * potencia(base, expoente - 1);
    }
}

int main(){
    int base, expoente;
    printf("Digite a base: ");
    scanf("%i", &base);
    printf("Digite o expoente: ");
    scanf("%i", &expoente);
    printf("Resultado: %i\n", potencia(base, expoente));

    return 0;
}