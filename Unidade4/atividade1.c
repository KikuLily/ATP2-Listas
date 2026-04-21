#include <stdio.h>

char x[] = "Global";

int main(){
    {
        extern char x[];
        printf("O valor da variável global é: '%s'\n",x);
    }
    char x[] = "Local";
    printf("O valor da variável local é: '%s'\n",x);
    return 0;
}