#include <stdio.h>

int main() {
    int inicio, fin, horas;
    printf("Hora de inicio (0-23): ");
    scanf("%d", &inicio);
    printf("Hora de fin (0-23): ");
    scanf("%d", &fin);
    horas = fin - inicio;
    if (horas < 0)
        horas += 24;
    printf("Horas transcurridas: %d\n", horas);
    return 0;
}
