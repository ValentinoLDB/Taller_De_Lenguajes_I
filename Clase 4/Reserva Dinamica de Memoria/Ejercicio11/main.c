/*Escriba un programa que lea desde teclado dos valores enteros n y m, y luego reserve memoria en
forma dinámica para una matriz de enteros de n filas por m columnas.
Inicialice la matriz creada con valores ingresados por teclado.
Una vez inicializada, imprima las posiciones de todos aquellos valores múltiplos de 3.
Por último, libere la memoria reservada.*/

#include <stdio.h>
#include <stdlib.h>
#define numX 3

void ReservarMatriz(int*** M,int n,int m){
    *M=(int**)malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        (*M)[i]=malloc(m*sizeof(int));
    }
}

void InicializarMatriz(int*** M,int n,int m){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Escriba el valor de la matriz en la posicion [%d][%d]",i,j);
            scanf("%d",&(*M)[i][j]);
        }
    }
}

void ImprimirMultiploDeEnMatriz(int** M,int n,int m,int x){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!(M[i][j] % 3)){
                printf("[%d][%d]",i,j);
            }
        }
    }
}

void LiberarMatriz(int*** M,int n,int m){
    for (int i=0;i<n;i++){
        free((*M)[i]);
    }
    free(*M);
}


int main()
{
    int n,m;
    int** M;
    printf("Escriba la cantidad de filas: "); scanf("%d",&n);
    printf("Escriba la cantidad de columnas: "); scanf("%d",&m);
    ReservarMatriz(&M,n,m);
    InicializarMatriz(&M,n,m);
    ImprimirMultiploDeEnMatriz(M,n,m,numX);
    LiberarMatriz(&M,n,m);
    return 0;
}
