/*Realice un programa que defina una macro AREA_CIRCULO(r) que permita calcular el área de un círculo para un radio r.
El cuerpo del programa debe generar aleatoriamente 10 valores diferentes que representan radios e imprimir el área correspondiente.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define PI 3.141592
#define AREA_CIRCULO(r) (PI)*((r)*(r))

int main()
{
    int r;
    srand(time(NULL));
    for(int i=0;i<10;i++){
        r=rand()%(50-1+1)+1;
        printf("Radio %d area %lf\n",r,AREA_CIRCULO(r));
    }
    return 0;
}
