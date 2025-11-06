/*Resuelva:
a. Defina una estructura direccion que contenga los siguientes campos:
calle (arreglo de 50 caracteres), ciudad  (arreglo de 30 caracteres), codigo_postal (int) y pais (arreglo de 40 caracteres).
b. Defina una estructura alu que contenga los siguientes campos:
apellido (arreglo de 50 caracteres), nombre (arreglo de 50 caracteres), legajo (arreglo de 8 caracteres), promedio (float) y domicilio (struct direccion).
    a. Renombre el tipo struct alu a alumno mediante la palabra clave typedef.
    b. Escriba una función que reciba un alumno y lo inicialice a partir de valores ingresados por teclado.
    c. Escriba un programa que defina un arreglo de 30 elementos alumno y lo inicialice utilizando la función definida en el inciso anterior.
       Luego, informe el nombre y apellido del alumno que tiene mejor promedio.
c. Defina la estructura pun3D, la cual representa una posición en el espacio.
La misma debe contener los campos x (float), y (float) y z (float). Luego:
    a. Renombre la estructura pun3D a punto3D utilizando la palabra clave typedef.
    b. Imprima en pantalla el tamaño del tipo struct pun3D. ¿Cuánto ocupa? ¿Por qué?
    c. Imprima en pantalla el tamaño del tipo punto3D. ¿Cuánto ocupa? ¿Es igual al de struct pun3D? ¿Por qué?
    d. Defina un arreglo de 4 elementos de tipo punto3D e imprima en pantalla el espacio ocupado por el mismo.
    ¿Cuánto ocupa? ¿Por qué*/

typedef struct{
        char calle[50];
        char ciudad[30];
        int codPostal;
        char pais[40];
}direccion;
typedef struct{
        char apellido[50];
        char nombre[50];
        char legajo[8];
        float promedio;
        direccion domicilio;
}alumno;
struct pun3D{
        float x;
        float y;
        float z;
};

#include <stdio.h>
#include <stdlib.h>
#define dimf 30
void inicializarAlumno(alumno*);
int main()
{
    /*float max=-1;
    int locmax;
    alumno a[dimf];
    for(int i=0;i<dimf;i++){
        printf("alumno %d\n",i+1);
        inicializarAlumno(&a[i]);
    }
    for(int j=0;j<dimf;j++){
        if(a[j].promedio>max){
            max=a[j].promedio;
            locmax=j;
        }
    }
    printf("el alumno con mejor promedio es %s %s ",a[locmax].nombre,a[locmax].apellido);*/

    struct pun3D sintype;
    typedef struct pun3D punto3D;
    punto3D contype;
    punto3D vector[4];
    printf("sin type ocupa: %d\n",sizeof(sintype));
    printf("con type ocupa: %d\n",sizeof(contype));
    printf("el vector con type ocupa: %d\n",sizeof(vector));



    return 0;
}
void inicializarAlumno(alumno*a){
    printf("Escribir el apellido del alumno :");
    scanf("%s",(a->apellido));
    printf("Escribir el nombre del alumno :");
    scanf("%s",(a->nombre));
    printf("Escribir el legajo del alumno :");
    scanf("%s",(a->legajo));
    printf("Escribir el promedio del alumno :");
    scanf("%f",&(a->promedio));
    printf("Escribir la calle de residencia del alumno :");
    scanf("%s",(a->domicilio.calle));
    printf("Escribir la ciudad de residencia del alumno :");
    scanf("%s",(a->domicilio.ciudad));
    printf("Escribir el pais de procedencia del alumno :");
    scanf("%s",(a->domicilio.pais));
    printf("Escribir el codigo postal del alumno :");
    scanf("%d",&(a->domicilio.codPostal));
    return;
}
