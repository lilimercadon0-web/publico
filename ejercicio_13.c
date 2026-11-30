#include <stdio.h>

int main() {
    float n;
    printf("Un numero: ");
    scanf("%f", &n);
    printf("Doble: %.2f\n", n * 2);
    printf("Triple: %.2f\n", n * 3);
    printf("Cuadrado: %.2f\n", n * n);
    return 0;
}
