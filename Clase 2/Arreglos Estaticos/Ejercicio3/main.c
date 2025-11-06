/*Escriba una función que reciba una matriz A y un número c, y que retorne en A la multiplicación escalar cA. */
#include <stdio.h>
#include <stdlib.h>
#define FILAS 2
#define COLUMNAS 3
void MultiplicacionEscalar(int [][COLUMNAS],int,int,int);
int main(){

    int M[FILAS][COLUMNAS]={{1,2,3},{4,5,6}};
    int C=2;
    MultiplicacionEscalar(M,C,FILAS,COLUMNAS);
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            printf("%d ", M[i][j]);
        }
        printf("\n");
    }
    return 0;
}
void MultiplicacionEscalar(int M[][COLUMNAS],int C,int fil,int col){
    for(int i=0;i<fil;i++){
        for(int j=0;j<col;j++){
            M[i][j]*= C;
        }
    }
    return;
}
