#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    int *vector;
    int suma = 0;
    int maximo, minimo;

    printf("Ingrese la cantidad de elementos: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Entrada invalida.\n");
        return 1;
    }

    vector = (int *)malloc((size_t)n * sizeof(int));
    if (vector == NULL) {
        printf("No se pudo reservar memoria.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Ingrese el valor %d: ", i + 1);
        if (scanf("%d", &vector[i]) != 1) {
            printf("Entrada invalida.\n");
            free(vector);
            return 1;
        }
    }

    maximo = vector[0];
    minimo = vector[0];

    for (int i = 0; i < n; i++) {
        suma += vector[i];
        if (vector[i] > maximo) {
            maximo = vector[i];
        }
        if (vector[i] < minimo) {
            minimo = vector[i];
        }
    }

    double promedio = (double)suma / n;

    printf("\n=== Resultados ===\n");
    printf("Suma: %d\n", suma);
    printf("Promedio: %.2f\n", promedio);
    printf("Maximo: %d\n", maximo);
    printf("Minimo: %d\n", minimo);

    free(vector);
    vector = NULL;
    return 0;
}
