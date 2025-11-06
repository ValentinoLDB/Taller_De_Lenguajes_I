/*Escriba un programa que lea desde teclado un valor entero n y reserve memoria para una matriz triangular inferior
de orden n de enteros.
Como se desea ahorrar espacio de almacenamiento, no se deben almacenar los elementos cuyo valor es 0, es decir,
sólo se reservará memoria para los valores del triángulo inferior de la matriz.
Luego, inicialice la estructura con valores aleatorios entre 0 y 20 e imprímala en pantalla.
Por último, libere la memoria reservada. */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define Max 20
#define Min 0

void crearMatrizTriangular(int*** M,int n){
    for (int i=0;i<n;i++){
        (*M)[i]=(int*)malloc((i+1)*sizeof(int));
    }
}

void InicializarMatrizTriangular(int*** M,int n){
    srand(time(NULL));
    for (int i=0;i<n;i++){
        for(int j=0;j<(i+1);j++){
            (*M)[i][j] = Min + 1 + rand() % (Max - Min - 1);
        }
    }
}

void ImprimirMatrizTriangular(int** M,int n){
    for (int i=0;i<n;i++){
        for(int j=0;j<(i+1);j++){
            printf("%d ",M[i][j]);
        }
    }
}

void LiberarMatriz(int*** M,int n){
    for (int i=0;i<n;i++){
        free((*M)[i]);
    }
    free(*M);
}

int main()
{
    int n;
    int** M;
    printf("Escriba el orden de la matriz triangular");scanf("%d",&n);
    crearMatrizTriangular(&M,n);
    InicializarMatrizTriangular(&M,n);
    ImprimirMatrizTriangular(M,n);
    LiberarMatriz(&M,n);
    return 0;
}
