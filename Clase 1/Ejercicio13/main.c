/* Escriba una función que reciba como parámetro un número entero y retorne como resultado el
número factorial del mismo.Resolviéndolo de forma iterativa.*/

#include <stdio.h>
#include <stdlib.h>

int factorial(int);
int main()
{   int x=5;
    printf("el factorial de %d es: %d \n",x,factorial(x));
    return 0;
}
int factorial(int x){
    int resultado=1;
    for(int i=x;i>=1;i--){
        resultado*=i;
    }
    return resultado;
}


