#include <stdio.h>
#include <stdlib.h>

int global_inicializada = 10;
int global_no_inicializada;
static int estatica_inicializada = 20;
static int estatica_no_inicializada;

void funcion_ejemplo(void) {
    int local_funcion = 50;
    printf("Direccion variable local en funcion: %p\n", (void *)&local_funcion);
}

int main(void) {
    int local_main = 30;
    int *dinamica = (int *)malloc(sizeof(int));

    if (dinamica == NULL) {
        printf("Error al reservar memoria.\n");
        return 1;
    }

    *dinamica = 40;

    printf("=== Direcciones de memoria ===\n");
    printf("Global inicializada:        %p\n", (void *)&global_inicializada);
    printf("Global no inicializada:     %p\n", (void *)&global_no_inicializada);
    printf("Estatica inicializada:      %p\n", (void *)&estatica_inicializada);
    printf("Estatica no inicializada:   %p\n", (void *)&estatica_no_inicializada);
    printf("Local en main:              %p\n", (void *)&local_main);
    printf("Memoria dinamica (heap):    %p\n", (void *)dinamica);

    funcion_ejemplo();

    free(dinamica);
    dinamica = NULL;
    return 0;
}
