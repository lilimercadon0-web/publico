#include <stdio.h>

int main() {
    int n;
    printf("Numero de 3 digitos: ");
    scanf("%d", &n);
    printf("Centenas: %d\n", n / 100);
    printf("Decenas: %d\n", (n / 10) % 10);
    printf("Unidades: %d\n", n % 10);
    return 0;
}
