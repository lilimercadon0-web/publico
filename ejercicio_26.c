#include <stdio.h>

int main() {
    float lado;
    printf("Lado del cuadrado: ");
    scanf("%f", &lado);
    printf("Area: %.2f\n", lado * lado);
    printf("Perimetro: %.2f\n", lado * 4);
    return 0;
}
