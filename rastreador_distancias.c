#include <stdio.h>

int main() {
    float distancias[10];
    float total = 0.0;
    int i, indice_max = 0;

    for (i = 0; i < 10; i++) {
        printf("Ingrese la distancia recorrida por el conductor %d: ", i + 1);
        scanf("%f", &distancias[i]);
        total += distancias[i];

        if (distancias[i] > distancias[indice_max]) {
            indice_max = i;
        }
    }

    float promedio = total / 10;

    printf("\nDistancia total recorrida: %.2f km\n", total);
    printf("Distancia promedio: %.2f km\n", promedio);
    printf("El conductor con mayor distancia es el #%d con %.2f km\n", indice_max + 1, distancias[indice_max]);

    return 0;
}



