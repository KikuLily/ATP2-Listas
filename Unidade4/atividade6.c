#include <stdio.h>

int triplar(int x);

int main(){
    int a;
    printf("Digite um número: ");
    scanf("%i", &a);
    printf("O triplo de '%i' é '%i'\n", a, triplar(a));
    return 0;
}

int triplar(int x){
    return x * 3;
}