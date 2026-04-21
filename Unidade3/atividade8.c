#include <stdio.h>

double calcQdd(double x);

int main () {
    double n;
    printf("Digite o número: ");
    scanf("%lf", &n);
    printf("O quadrado do número '%.2lf' é '%.2lf'\n", n, calcQdd(n));
    return 0;
}

double calcQdd(double x){
    return x*x;
}