CC=gcc
CFLAGS=-Wall -Wextra -std=c11

TARGETS=parte1_regiones_memoria \
        parte2_malloc_vector \
        parte3_malloc_vs_calloc \
        parte4_realloc \
        parte5_fuga_memoria \
        parte5_fuga_memoria_corregida \
        actividad_integradora

all: $(TARGETS)

parte1_regiones_memoria: parte1_regiones_memoria.c
	$(CC) $(CFLAGS) -o $@ $<

parte2_malloc_vector: parte2_malloc_vector.c
	$(CC) $(CFLAGS) -o $@ $<

parte3_malloc_vs_calloc: parte3_malloc_vs_calloc.c
	$(CC) $(CFLAGS) -o $@ $<

parte4_realloc: parte4_realloc.c
	$(CC) $(CFLAGS) -o $@ $<

parte5_fuga_memoria: parte5_fuga_memoria.c
	$(CC) $(CFLAGS) -o $@ $<

parte5_fuga_memoria_corregida: parte5_fuga_memoria_corregida.c
	$(CC) $(CFLAGS) -o $@ $<

actividad_integradora: actividad_integradora.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f $(TARGETS)
