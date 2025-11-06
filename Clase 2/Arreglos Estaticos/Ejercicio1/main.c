/* Escriba un programa que genere 50 números enteros en forma pseudoaleatoria y que los almacene en un arreglo unidimensional.
Luego de realizada la carga, informar la cantidad de números pares que se encuentran en posiciones impares del arreglo
y también la cantidad de números impares que se encuentran en posiciones pares. */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define DimF 50

int main()
{
    int ParenImpar=0;
    int ImparenPar=0;
    srand(time(NULL));
    int vector[DimF]={0};

    for (int i = 0; i < DimF; i++){
        vector[i]=rand()%100;
    }

    for (int i = 0; i < DimF; i++){
        printf("%d, pos %d\n",vector[i],i);
    }

    for(int i=0;i<DimF;i++){
        if((i%2)==1){
            if((vector[i]%2)==0)
                ParenImpar++;
        }
        else
            if((vector[i]%2)==0)
                ImparenPar++;
    }
    printf("La cantidad de Pares en Impares es %d, mientras que la cantidad de Impares en pares es %d\n",ParenImpar,ImparenPar);
    return 0;
}
