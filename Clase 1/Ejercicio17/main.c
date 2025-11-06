/*Escriba una función que reciba como argumento un número entero n y que dentro de ella lea n
números flotantes desde teclado. La función debe retornar el mínimo y el máximo número leído.*/

#include <stdio.h>
#include <stdlib.h>
void MinimoYMaximo(int,float*,float*);

int main()
{   int n;
    float Maximo;
    float Minimo;
    printf("Escribir cuantos numero quiere leer: \n");
    scanf("%d",&n);
    MinimoYMaximo(n,&Maximo,&Minimo);
    printf("El Maximo leido fue %f, mientras que el minimo fue %f \n",Maximo,Minimo);
    return 0;
}

void MinimoYMaximo(int n,float* Maximo,float* Minimo){
    float min=10000;
    float max=-1.0;
    float num;
    for(int i=1;i<=n;i++){
        printf("Escribir un Numero: \n");
        scanf("%f",&num);
        if(num<min)
            min=num;
        if(num>max)
            max=num;
    }
    *Maximo=max;
    *Minimo=min;
    return;
}
