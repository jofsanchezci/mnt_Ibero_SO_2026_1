#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int i, n = 5;
    int *a, *b;

    a = (int *)malloc((size_t)n * sizeof(int));
    b = (int *)calloc((size_t)n, sizeof(int));

    if (a == NULL || b == NULL) {
        printf("Error al reservar memoria.\n");
        free(a);
        free(b);
        return 1;
    }

    printf("Contenido inicial de malloc:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\n\nContenido inicial de calloc:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");

    free(a);
    free(b);
    return 0;
}
