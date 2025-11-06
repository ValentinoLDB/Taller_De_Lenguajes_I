/*Escriba un programa que lea un número entero n desde teclado y luego reserve memoria en forma dinámica para un arreglo de n float.
Inicialícelo con valores ingresados por teclado y a continuación calcule e imprima el promedio de todos ellos.
Por último, libere la memoria reservada dinámicamente.
Nota: Modularice la reserva de memoria, la inicialización y el cálculo del promedio.  */

#include <stdio.h>
#include <stdlib.h>

float* reservar(int);
void inicializarPorTeclado(float*,int);
float promedio(float*,int);

int main()
{
    int n;
    printf("Escribir un numero entero : "); scanf("%d",&n);
    float*v=reservar(n);
    inicializarPorTeclado(v,n);
    printf("El valor promedio del arreglo fue  : %f",promedio(v,n));
    free(v);
    return 0;
}
float* reservar(int n){
    float* aux= malloc(n*sizeof(float));
    return aux;
}
void inicializarPorTeclado(float*v,int n){
    printf("Escriba %d numeros decimales : \n ",n);
    for(int i=0;i<n;i++){
        scanf("%f",&v[i]);
    }
}

float promedio(float*v,int n){
    float tot=0;
    int i;
    for (i=0;i<n;i++)
        tot+=v[i];
    return (tot/n);
}
