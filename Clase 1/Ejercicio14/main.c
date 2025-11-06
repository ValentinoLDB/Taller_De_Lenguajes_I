/* Un número primo es un número natural mayor que 1, que tiene dos divisores distintos
únicamente: él mismo y el 1.
a. Escriba una función que reciba como parámetro un número entero n y determine si el
mismo es primo o no.
b. Escriba un programa que lea números enteros desde teclado hasta que la cantidad de
números primos leídos sea 5.*/

#include <stdio.h>
#include <stdlib.h>
int EsPrimo(int);
int main()
{   int k=0,n;
    do{
        printf("Escriba un numero : \n");
        scanf("%d",&n);
        if(EsPrimo(n)){
            k++;
            printf("%d era primo, vamos %d primos\n",n,k);
    }
    }
    while(k!=5);

    return 0;
}
int EsPrimo(int n){
    if(n<=1)
        return 0;
    else{
    for(int i=2;i<n;i++){
        if((n%i)==0)
            return 0;}
    return 1;}
    }
