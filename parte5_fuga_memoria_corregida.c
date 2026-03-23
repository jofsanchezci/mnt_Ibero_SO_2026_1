#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *p = (int *)malloc(5 * sizeof(int));

    if (p == NULL) {
        return 1;
    }

    for (int i = 0; i < 5; i++) {
        p[i] = i * 2;
    }

    printf("Programa terminado liberando memoria correctamente.\n");

    free(p);
    p = NULL;
    return 0;
}
