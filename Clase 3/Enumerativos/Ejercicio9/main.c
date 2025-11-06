/*Resuelva:
a. Defina un enumerativo que permita representar los días de la semana (domingo a sábado).
b. Realice dos implementaciones diferentes de una función que imprima el texto asociado a un día de la semana del enumerativo.
Nota: si bien una función para la impresión no es necesaria, favorece la reutilización, encapsulamiento,
validación del rango del dato y minimiza la posibilidad de errores futuros */


#include <stdio.h>
#include <stdlib.h>

typedef enum{DOM,LUN,MAR,MIER,JUE,VIER,SAB}DIAS;
void ImprimirDia1(const char*[],DIAS);
void ImprimirDia2(DIAS);
int main()
{
    DIAS dia=4;
    const char* dias[]={"Domingo","Lunes","Martes","Miercoles","Jueves","Viernes","Sabado"};
    ImprimirDia1(dias,dia);
    ImprimirDia2(dia);
    return 0;
}
void ImprimirDia1(const char*v[],DIAS dia){
    if((dia>=DOM)&&(dia<=SAB))
        printf("Dia %d = %s\n",dia,v[dia]);
    else printf("El dia no era valido\n");
return;
}

void ImprimirDia2(DIAS dia) {
    switch (dia) {
        case DOM:
            printf("Domingo\n");
            break;
        case LUN:
            printf("Lunes\n");
            break;
        case MAR:
            printf("Martes\n");
            break;
        case MIER:
            printf("Miercoles\n");
            break;
        case JUE:
            printf("Jueves\n");
            break;
        case VIER:
            printf("Viernes\n");
            break;
        case SAB:
            printf("Sabado\n");
            break;
        default:
            printf("Dia no válido\n");
    }
}
