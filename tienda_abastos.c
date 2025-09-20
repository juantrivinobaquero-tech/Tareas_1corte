#include <stdio.h>

int main() {
    int n;
    double subtotal = 0.0;

    printf("Ingrese la cantidad de productos: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int cantidad;
        double precio;

        printf("Producto %d - Ingrese cantidad: ", i + 1);
        scanf("%d", &cantidad);

        printf("Producto %d - Ingrese precio unitario: ", i + 1);
        scanf("%lf", &precio);

        subtotal += cantidad * precio;
    }

    double impuesto = subtotal * 0.08;
    double total = subtotal + impuesto;

    if (total > 100.0) {
        total *= 0.90;
        printf("Se aplico un descuento del 10%%.\n");
    }

    printf("Subtotal: %.2f\n", subtotal);
    printf("Impuesto (8%%): %.2f\n", impuesto);
    printf("Total a pagar: %.2f\n", total);

    return 0;
}

