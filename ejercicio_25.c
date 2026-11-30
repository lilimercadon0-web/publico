#include <stdio.h>

int main() {
    float sueldo;
    printf("Sueldo: ");
    scanf("%f", &sueldo);
    printf("Nuevo sueldo (+10%%): %.2f\n", sueldo * 1.10f);
    return 0;
}
