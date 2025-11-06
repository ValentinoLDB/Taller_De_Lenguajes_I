/*Escriba un programa que, a partir de un número flotante leído desde teclado,
el cual representa una distancia en kilómetros, imprima su equivalente en millas.   Nota: 1,61 Km ≈ 1 milla. */
#include <stdio.h>
#include <stdlib.h>

int main(){
    float x,y;
    printf("escribir el numero en kilometros : \n");
    scanf("%f",&x);
    y= x * 1/1.61 ;
    printf("%.2f kilometros equivale a %.2f millas",x,y);

  return 0;
}
