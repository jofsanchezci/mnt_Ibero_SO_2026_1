#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i;
    int *vector;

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

    for (i = 0; i < n; i++) {
        vector[i] = (i + 1) * 10;
    }

    printf("\nContenido del vector:\n");
    for (i = 0; i < n; i++) {
        printf("vector[%d] = %d en %p\n", i, vector[i], (void *)&vector[i]);
    }

    free(vector);
    vector = NULL;
    return 0;
}
