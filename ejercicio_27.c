#include <stdio.h>

int main() {
    int a, b, aux;
    printf("Dos numeros: ");
    scanf("%d %d", &a, &b);
    aux = a;
    a = b;
    b = aux;
    printf("Despues de intercambiar: a = %d, b = %d\n", a, b);
    return 0;
}
