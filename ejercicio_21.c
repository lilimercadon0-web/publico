#include <stdio.h>

int main() {
    float km;
    printf("Kilometros: ");
    scanf("%f", &km);
    printf("Metros: %.2f\n", km * 1000);
    printf("Millas: %.2f\n", km * 0.621371f);
    return 0;
}
