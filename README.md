# Laboratorio: Gestión de Memoria en C

## Descripción

Este repositorio contiene un laboratorio introductorio sobre **gestión de memoria** en lenguaje C, orientado a cursos de **Sistemas Operativos**. A través de varios programas cortos, se ilustran las regiones de memoria de un proceso, la reserva dinámica con `malloc`, la inicialización con `calloc`, el redimensionamiento con `realloc` y la detección conceptual de fugas de memoria.

---

## Objetivos

### Objetivo general
Comprender el funcionamiento básico de la memoria en un proceso y su relación con la gestión de memoria en sistemas operativos.

### Objetivos específicos
- Identificar regiones de memoria: segmento de datos, BSS, stack y heap.
- Diferenciar memoria estática y memoria dinámica.
- Implementar correctamente `malloc`, `calloc`, `realloc` y `free`.
- Analizar direcciones de memoria durante la ejecución.
- Reconocer errores comunes como fugas de memoria.

---

## Requisitos

- Compilador `gcc`
- Sistema Linux, macOS o Windows con MinGW/WSL
- Terminal o consola

---

## Estructura del repositorio

```text
.
├── README.md
├── Makefile
├── parte1_regiones_memoria.c
├── parte2_malloc_vector.c
├── parte3_malloc_vs_calloc.c
├── parte4_realloc.c
├── parte5_fuga_memoria.c
├── parte5_fuga_memoria_corregida.c
└── actividad_integradora.c
```

---

## Compilación

Para compilar todos los programas:

```bash
make
```

Para ejecutar un programa específico:

```bash
./parte1_regiones_memoria
./parte2_malloc_vector
./parte3_malloc_vs_calloc
./parte4_realloc
./parte5_fuga_memoria
./parte5_fuga_memoria_corregida
./actividad_integradora
```

Para limpiar los ejecutables:

```bash
make clean
```

---

## Parte 1: Regiones de memoria

Archivo: `parte1_regiones_memoria.c`

Ilustra la ubicación aproximada de:
- variables globales inicializadas
- variables globales no inicializadas
- variables estáticas
- variables locales
- memoria dinámica solicitada en el heap

### Preguntas sugeridas
1. ¿Qué variables parecen estar más cerca entre sí?
2. ¿Qué diferencias observas entre stack y heap?
3. ¿Por qué la variable local de la función tiene otra dirección?

---

## Parte 2: Reserva dinámica con `malloc`

Archivo: `parte2_malloc_vector.c`

Solicita al usuario el tamaño de un vector, reserva memoria dinámica y muestra contenido y direcciones.

### Preguntas sugeridas
1. ¿Por qué se usa `sizeof(int)`?
2. ¿Qué ocurre si el tamaño solicitado es muy grande?
3. ¿Qué pasa si no se libera la memoria?

---

## Parte 3: `malloc` vs `calloc`

Archivo: `parte3_malloc_vs_calloc.c`

Permite comparar la inicialización de memoria entre `malloc` y `calloc`.

### Preguntas sugeridas
1. ¿Por qué `calloc` suele iniciar en cero?
2. ¿Por qué no debe asumirse que `malloc` inicializa la memoria?

---

## Parte 4: Redimensionamiento con `realloc`

Archivo: `parte4_realloc.c`

Muestra cómo ampliar un bloque de memoria y por qué conviene usar una variable temporal para validar el resultado de `realloc`.

### Preguntas sugeridas
1. ¿Por qué no es buena práctica hacer `ptr = realloc(ptr, ...)` sin verificar?
2. ¿Qué sucede si `realloc` falla?

---

## Parte 5: Fuga de memoria

Archivos:
- `parte5_fuga_memoria.c`
- `parte5_fuga_memoria_corregida.c`

El primero muestra un caso sencillo de fuga de memoria y el segundo incluye la corrección con `free()`.

### Preguntas sugeridas
1. ¿Por qué el primer programa tiene una fuga?
2. ¿Qué consecuencias puede tener una fuga de memoria en un sistema de larga ejecución?

---

## Actividad integradora

Archivo: `actividad_integradora.c`

Programa que:
- solicita el tamaño del vector
- reserva memoria dinámica
- permite ingresar valores
- calcula suma, promedio, máximo y mínimo
- libera la memoria al final

### Reto adicional
Modificar el programa para permitir ampliar el vector con `realloc()`.

---



## Autor.

**Joaquín F. Sánchez**  
Curso: Sistemas Operativos
