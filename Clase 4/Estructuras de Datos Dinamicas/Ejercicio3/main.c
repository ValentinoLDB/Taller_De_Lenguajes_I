/*Escriba un programa que lea un número entero n desde teclado y luego reserve memoria en forma dinámica para un arreglo de n enteros.
Inicialícelo con valores aleatorios y a continuación calcule e imprima el máximo número almacenado.
Por último, libere la memoria reservada dinámicamente.
Nota: Modularice la reserva de memoria, la inicialización y el cálculo del máximo. */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int* reservar(int);
void inicializarRandom(int*,int);
int maximo(int*,int);
int main()
{
    int n;
    printf("Escribir un numero entero : "); scanf("%d",&n);
    int*v=reservar(n);
    inicializarRandom(v,n);
    printf("El maximo numero almacenado fue : %d",maximo(v,n));
    free(v);
    return 0;
}
int* reservar(int n){
    int* aux= malloc(n*sizeof(int));
    return aux;
}
void inicializarRandom(int*v,int n){
    srand(time(NULL));
    for(int i=0;i<n;i++){
        v[i]=rand()%100;
    }
}

int maximo(int*v,int n){
    int max=-1,i;
    for (i=0;i<n;i++)
        if(v[i]>max)
            max=v[i];
    return max;
}
