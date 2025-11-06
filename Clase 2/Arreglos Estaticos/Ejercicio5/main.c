/*Escriba una función que reciba tres matrices A, B y C de mismas dimensiones, y calcule la suma de A y B en C.   */
#include <stdio.h>
#include <stdlib.h>
#define FILAS 3
#define COLUMNAS 3
void ImprimirMatriz(int [][COLUMNAS],int,int);
void SumaMatrices(int[][COLUMNAS],int[][COLUMNAS],int[][COLUMNAS],int,int);
int main(){

    int A[FILAS][COLUMNAS]={{1,2,3},{4,5,6},{7,8,9}};
    int B[FILAS][COLUMNAS]={{10,11,12},{13,14,15},{16,17,18}};
    int C[FILAS][COLUMNAS]={{0},{0},{0}};
    SumaMatrices(A,B,C,FILAS,COLUMNAS);
    ImprimirMatriz(C,FILAS,COLUMNAS);
    return 0;
}
void SumaMatrices(int A[][COLUMNAS],int B[][COLUMNAS],int C[][COLUMNAS],int fil,int col){
    for(int i=0;i<fil;i++){
        for(int j=0;j<col;j++){
            C[i][j]=A[i][j]+B[i][j];
        }
    }
    return;
}

void ImprimirMatriz(int M[][COLUMNAS],int fil,int col){
    for(int i=0;i<fil;i++){
        for(int j=0;j<col;j++){
            printf(" %d ",M[i][j]);
        }
        printf("\n");
    }
    return;
}
