/* Escriba una función que reciba como parámetro un número entero y retorne como resultado el
número factorial del mismo.Resolviéndolo de forma recursiva.*/

#include <stdio.h>
#include <stdlib.h>
int factorial(int);
int main()
{   int x=3;
    printf("el factorial de %d es: %d \n",x,factorial(x));
    return 0;
}
int factorial(int x){
    if(x==1||x==0)
        return 1;
    else
        return(x*factorial(x-1));
}
