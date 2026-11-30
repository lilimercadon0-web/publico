#include <stdio.h>

int main() {
    float a, b;
    printf("Dos numeros: ");
    scanf("%f %f", &a, &b);
    printf("Resta: %.2f\n", a - b);
    printf("Multiplicacion: %.2f\n", a * b);
    if (b != 0)
        printf("Division: %.2f\n", a / b);
    else
        printf("No se puede dividir entre 0\n");
    return 0;
}
