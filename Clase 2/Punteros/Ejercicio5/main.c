/* Escriba una función que reciba un arreglo unidimensional e invierta el orden de sus valores. */

#include <stdio.h>
#include <stdlib.h>
#define DIMF 4
void swap(int *a, int *b);
void InvertirCadena(int* ,int);
void ImprimirVector(int*,int);
int main()
{
    int v[DIMF]={1,2,3,4};
    InvertirCadena(v,DIMF);
    ImprimirVector(v,DIMF);

    return 0;
}

void InvertirCadena(int*v,int dim){
    int* fin=&v[dim-1];
    int* ini=v;
    while(ini<fin){
        swap(ini,fin);
        ini++;
        fin--;
    }
    return;
}

void swap(int *a, int *b)
{
int tmp;
tmp = *a; // guarda el valor de a
*a = *b; // almacena b en a
*b = tmp; // almacena a en b
return;
}

void ImprimirVector(int*v,int dim){
    for(int i=0;i<dim;i++){
        printf("%d\n",v[i]);
    }
    return;
}
