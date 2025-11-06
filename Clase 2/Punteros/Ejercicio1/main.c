/*Escriba 1 funcion que reciban un arreglo unidimensional de float y que:
a. retorne el promedio de sus valores.
b. retorne el mínimo de sus valores.
c. retorne la posición del máximo de sus valores.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DimF 50

void obtenerEstadisticas(const float[], int, float *, float *, int *);

int main() {
    float prom, min;
    int posMax;
    srand(time(NULL));
    float vector[DimF] = {0};

    for (int i = 0; i < DimF; i++) {
        vector[i] = rand() % 100;
    }
    for (int i = 0; i < DimF; i++) {
        printf("%f, pos %d\n", vector[i], i);
    }

    obtenerEstadisticas(vector, DimF, &prom, &min, &posMax);
    printf("El promedio de valores del vector es %f\n", prom);
    printf("El valor minimo del vector es %f\n", min);
    printf("La posicion del valor maximo del vector es %d\n", posMax);

    return 0;
}

void obtenerEstadisticas(const float vector[], int dim, float *promedio, float *minimo, int *posMaximo) {
    *promedio = 0;
    *minimo = 101;
    *posMaximo = -1;

    for (int i = 0; i < dim; i++) {
        *promedio += vector[i];
        if (vector[i] < *minimo)
            *minimo = vector[i];
        if (vector[i] > vector[*posMaximo])
            *posMaximo = i;
    }
    *promedio /= dim;
    return;
}
