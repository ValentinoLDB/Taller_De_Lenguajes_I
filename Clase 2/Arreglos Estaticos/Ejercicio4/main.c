/*Escriba una función que reciba una matriz cuadrada A e imprima en pantalla su matriz transpuesta.  */
#include <stdio.h>
#include <stdlib.h>
#define FILAS 3
#define COLUMNAS 3
void ImprimirTraspuesta(int [][COLUMNAS],int,int);
int main(){

    int M[FILAS][COLUMNAS]={{1,2,3},{4,5,6},{7,8,9}};
    ImprimirTraspuesta(M,FILAS,COLUMNAS);
    return 0;
}
void ImprimirTraspuesta(int M[][COLUMNAS],int fil,int col){
    for(int i=0;i<fil;i++){
        for(int j=0;j<col;j++){
            printf(" %d ",M[j][i]);
        }
        printf("\n");
    }
    return;
}
