/*Escriba un programa que imprima 15 números generados pseudo-aleatoriamente. ¿La secuencia

generada es siempre la misma? ¿Por qué? ¿Qué se puede hacer para generar secuencias pseudo-
aleatorias diferentes?*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int numRandom;
    srand(time(NULL));
    for(int i=1;i<=15;i++){
        numRandom=rand();
        printf("%d\n",numRandom);
    }
    return 0;
}
