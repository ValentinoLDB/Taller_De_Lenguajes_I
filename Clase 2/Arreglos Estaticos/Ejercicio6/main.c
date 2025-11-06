/*Escriba un programa que lea un número entero desde teclado y luego informe la cantidad de veces que aparece
cada dígito en el mismo.   */
#include <stdio.h>
#include <stdlib.h>
#define DIMF 10

void ContarDigitos(int [],int,int);
int main(){
    int num;
    int VectorContador[DIMF]={0};
    printf("Escriba el numero en cuestion\n");
    scanf("%d",&num);
    ContarDigitos(VectorContador,num,DIMF);
    for(int i = 0;i<DIMF;i++){
        printf("El numero %d aparece %d veces\n",i,VectorContador[i]);
    }
    return 0;
}
void ContarDigitos(int V[],int num,int dim){
    int aux;
    while(num!=0){
        aux=num%10;
        num/=10;
        V[aux]++;
    }
    return;
}
