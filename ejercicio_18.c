#include <stdio.h>

int main() {
    float r;
    const float PI = 3.14159f;
    printf("Radio: ");
    scanf("%f", &r);
    printf("Area: %.2f\n", PI * r * r);
    printf("Perimetro: %.2f\n", 2 * PI * r);
    return 0;
}
