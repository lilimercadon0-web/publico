#include <stdio.h>

int main() {
    float p1, p2, p3, subtotal, iva;
    printf("Precio 1: ");
    scanf("%f", &p1);
    printf("Precio 2: ");
    scanf("%f", &p2);
    printf("Precio 3: ");
    scanf("%f", &p3);
    subtotal = p1 + p2 + p3;
    iva = subtotal * 0.16f;
    printf("Subtotal: %.2f\n", subtotal);
    printf("IVA (16%%): %.2f\n", iva);
    printf("Total: %.2f\n", subtotal + iva);
    return 0;
}
