#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int i;
    int *datos = (int *)malloc(3 * sizeof(int));

    if (datos == NULL) {
        printf("Error al reservar memoria.\n");
        return 1;
    }

    for (i = 0; i < 3; i++) {
        datos[i] = i + 1;
    }

    printf("Arreglo original:\n");
    for (i = 0; i < 3; i++) {
        printf("%d ", datos[i]);
    }
    printf("\n");

    int *temp = (int *)realloc(datos, 6 * sizeof(int));
    if (temp == NULL) {
        printf("No se pudo redimensionar la memoria.\n");
        free(datos);
        return 1;
    }

    datos = temp;

    for (i = 3; i < 6; i++) {
        datos[i] = i + 1;
    }

    printf("Arreglo redimensionado:\n");
    for (i = 0; i < 6; i++) {
        printf("%d ", datos[i]);
    }
    printf("\n");

    free(datos);
    datos = NULL;
    return 0;
}
