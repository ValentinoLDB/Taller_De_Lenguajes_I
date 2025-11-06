/* Se dispone de un arreglo con información de las precipitaciones de todos los días de todos los meses de los últimos 10 años.
 Se desea conocer para cada año el mes en que menos llovió y también cual es el año que tuvo menor precipitación promedio.
 Nota: por simplicidad asuma que todos los meses tienen 30 días. */

#include <stdio.h>
#include <stdlib.h>
#define ANIOS 10
#define MESES 12

/*LO DEJO ACA, ES UNA PAJA BARBARA ESTE EJERCICIO*/
double minimo(const float[],int);
int main()
{
    double A[ANIOS][MESES]={{0.5, 0.1, 0.8, 0.6, 0.3, 0.7, 0.4, 0.9, 0.2, 0.0, 0.5, 0.8},{0.2, 0.9, 0.4, 0.7, 0.1, 0.5, 0.6, 0.3, 0.0, 0.8, 0.2, 0.4},{0.7, 0.3, 0.5, 0.8, 0.9, 0.0, 0.4, 0.6, 0.1, 0.2, 0.5, 0.8},{0.0, 0.6, 0.2, 0.4, 0.7, 0.9, 0.3, 0.8, 0.1, 0.5, 0.2, 0.6},{0.9, 0.4, 0.1, 0.8, 0.6, 0.2, 0.7, 0.0, 0.3, 0.5, 0.8, 0.4},{0.3, 0.7, 0.2, 0.6, 0.8, 0.1, 0.5, 0.4, 0.9, 0.0, 0.3, 0.7},{0.6, 0.1, 0.8, 0.4, 0.2, 0.7, 0.9, 0.3, 0.5, 0.0, 0.6, 0.8},{0.4, 0.8, 0.0, 0.9, 0.3, 0.6, 0.7, 0.5, 0.2, 0.1, 0.4, 0.7},{0.1, 0.5, 0.7, 0.2, 0.6, 0.8, 0.0, 0.4, 0.9, 0.3, 0.1, 0.5},{0.8, 0.2, 0.6, 0.3, 0.5, 0.9, 0.1, 0.7, 0.4, 0.0, 0.8, 0.2}}.
    for(int i=0;i<ANIOS;i++){
        printf("Para el año %d, el mes en el que menos llovio fue en el numero %d",(i+2010),++minimo(A[])))
    }
    return 0;
}
double minimo(const float vector[],int dim){
    double min=101;
    int mes;
    for(int i=0;i<dim;i++){
        if(vector[i]<min)
            min=vector[i];
            mes=i
    }
    return mes;
}
