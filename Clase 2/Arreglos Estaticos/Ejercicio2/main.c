/*Escriba 3 funciones que reciban un arreglo unidimensional de float y que:
a. retorne el promedio de sus valores.
b. retorne el mínimo de sus valores.
c. retorne la posición del máximo de sus valores.  */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DimF 50
float promedio(const float[],int);
float minimo(const float[],int);
int PosMax(const float[],int);

int main()
{
    srand(time(NULL));
    float vector[DimF]={0};

    for (int i = 0; i < DimF; i++){
        vector[i]=rand()%100 ;
    }
    for (int i = 0; i < DimF; i++){
        printf("%f, pos %d\n",vector[i],i);
    }

    printf("El promedio de valores del vector es %f\n",promedio(vector,DimF));
    printf("El valor minimo del vector es %f\n",minimo(vector,DimF));
    printf("La posicion del valor maximo del vector es %d\n",PosMax(vector,DimF));
    return 0;
}

float promedio(const float vector[],int dim){
    float tot=0;
    for(int i=0;i<dim;i++){
        tot+= vector[i];
    }
    return tot/dim ;
}
float minimo(const float vector[],int dim){
    float min=101;
    for(int i=0;i<dim;i++){
        if(vector[i]<min)
            min=vector[i];
    }
    return min;
}
int PosMax(const float vector[],int dim){
    int PMax,Max=-1;
    for(int i=0;i<dim;i++){
        if(vector[i]>Max){
            Max=vector[i];
            PMax=i;
        }
    }
    return PMax;
}

