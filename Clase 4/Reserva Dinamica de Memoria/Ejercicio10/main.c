/*Escriba un programa que lea un número entero n y luego reserve memoria en forma dinámica para un arreglo de n elementos double.
Inicialice las posiciones del arreglo a partir de valores ingresados por teclado y a continuación imprima el promedio de todos ellos.*/

#include <stdio.h>
#include <stdlib.h>

void inicializarArreglo(double*,int);
double PromedioArreglo(double*,int);

int main()
{
    int n;
    printf("Escriba la dimension del arreglo: ");scanf("%d",&n);
    double*V=(double*) malloc(n*sizeof(double));
    inicializarArreglo(V,n);
    printf("El promedio del Arreglo dinamico es: %lf", PromedioArreglo(V,n));
    free(V);
    return 0;
}
void inicializarArreglo(double* v,int n){
    int x;
    for(int i=0;i<n;){
        printf("Ingrese un valor : "); scanf("%d",&x);
        *(v + i)=x;
        i++;
    }
}

double PromedioArreglo(double* v,int n){
    double tot=0;
    for(int i=0;i<n;i++){
        tot+= v[i];
    }
    return (tot/n);

}

