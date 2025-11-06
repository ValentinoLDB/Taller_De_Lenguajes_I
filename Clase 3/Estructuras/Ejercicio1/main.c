/*Resuelva:
 a. Defina una estructura rectangulo que contenga los siguientes campos: base (float) y altura (float).
b. Escriba una función que reciba una estructura rectangulo y la inicialice a partir de valores ingresados por teclado.
c. Escriba una función que dada una estructura rectangulo, calcule el área.
d. Escriba un programa que defina un arreglo de 10 rectángulos (struct rectangulo) y lo inicialice utilizando
la función definida en el inciso anterior. Luego, informe el número de rectángulo que tiene menor área.*/

#include <stdio.h>
#include <stdlib.h>
#define DIMF 10

typedef struct{
    float base;
    float altura;
}rectangulo;

void inicializarRectangulo(rectangulo*);
float CalcularArea(rectangulo);

int main()
{
    float min=999999;
    int numrec;
    float aux;
    rectangulo Vector[DIMF];
    for (int i =0;i<DIMF;i++){
        printf("Rectangulo %d\n",i+1);
        inicializarRectangulo(&Vector[i]);
    }
    for (int i =0;i<DIMF;i++){
        aux=CalcularArea(Vector[i]);
        if (aux<min){
            min=aux;
            numrec=i;
        }
    }
    printf("El rectangulo con menor area (%f) es el %d",min,numrec+1);
    return 0;
}
void inicializarRectangulo(rectangulo *r){
    printf("Ingrese la base del rectangulo: ");
    scanf("%f",&(r->base));
    printf("Ingrese la altura del rectangulo: ");
    scanf("%f",&(r->altura));
    return;
}

float CalcularArea(rectangulo r){
    return (r.altura * r.base);

}
