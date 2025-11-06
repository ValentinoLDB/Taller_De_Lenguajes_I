/*Desarrolle un programa que permita leer por teclado e imprimir por pantalla la información correspondiente a un estudiante:
Apellido, Nombres, Legajo e Identificación.
Tenga en cuenta que la identificación es el DNI (Numérico) para estudiantes argentinos y
pasaporte (Alfanumérico) para estudiantes extranjeros. */

#include <stdio.h>
#include <stdlib.h>

union Identificacion{
    int DNI;
    char Pasaporte[30];
};

typedef struct{
    char Apellido[25];
    char Nombres[25];
    char Legajo[8];
    int tipo;
    union Identificacion ide;
}Estudiante;

void LeerdatosEstudiante(Estudiante*);
void ImprimirEstudiante(Estudiante);

int main()
{
    Estudiante estudiante;
    LeerdatosEstudiante(&estudiante);
    ImprimirEstudiante(estudiante);
    return 0;
}

void LeerdatosEstudiante(Estudiante* e){
    int aux;
    printf("Escriba el apellido del estudiante: ");
    scanf("%s",e->Apellido);
    printf("Escriba el nombre del estudiante: ");
    scanf("%s",e->Nombres);
    printf("Escriba el legajo del estudiante: ");
    scanf("%s",e->Legajo);
    printf("Presione 0 si el estudiante es Argentino, presione cualquier otro numero en caso contrario : ");
    scanf("%d",&aux);
    e->tipo=aux;
    if(aux==0){
        printf("felicitaciones, usted es CAMPEON DEL MUNDO, ingrese su DNI: ");
        scanf("%d",&(e->ide.DNI));
    }else{
        printf("Ingrese su pasaporte: ");
        scanf("%s",e->ide.Pasaporte);
    }
    return;
}

void ImprimirEstudiante(Estudiante e) {
    printf("Apellido: %s\n", e.Apellido);
    printf("Nombres: %s\n", e.Nombres);
    printf("Legajo: %s\n", e.Legajo);
    if (e.tipo == 0) {
        printf("Identificación: DNI %d\n", e.ide.DNI);
    } else {
        printf("Identificación: Pasaporte %s\n", e.ide.Pasaporte);
    }
}



