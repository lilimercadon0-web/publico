#include <stdio.h>

int main() {
    float a, b, c;
    printf("Tres numeros: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("Promedio: %.2f\n", (a + b + c) / 3);
    return 0;
}
