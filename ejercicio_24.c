#include <stdio.h>

int main() {
    float precio, desc;
    printf("Precio: ");
    scanf("%f", &precio);
    printf("Descuento (%%): ");
    scanf("%f", &desc);
    printf("Total a pagar: %.2f\n", precio - precio * desc / 100);
    return 0;
}
