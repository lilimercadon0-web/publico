#include <stdio.h>

int main() {
    char nombre[50];
    int edad;
    float estatura;
    printf("Nombre: ");
    scanf("%49s", nombre);
    printf("Edad: ");
    scanf("%d", &edad);
    printf("Estatura (m): ");
    scanf("%f", &estatura);
    printf("%s tiene %d anos y mide %.2f m\n", nombre, edad, estatura);
    return 0;
}
