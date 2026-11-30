#include <stdio.h>

int main() {
    float pesos, cambio;
    printf("Pesos: ");
    scanf("%f", &pesos);
    printf("Pesos por cada dolar: ");
    scanf("%f", &cambio);
    printf("Dolares: %.2f\n", pesos / cambio);
    return 0;
}
