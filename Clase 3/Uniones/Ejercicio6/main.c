/*Implemente un tipo de datos Fecha para almacenar día, mes y año teniendo en cuenta las siguientes observaciones:
a. Utilice un formato que sea “cómodo” para trabajar con fechas
b. Como las comparaciones entre fechas son algo engorrosas, utilice una unión para realizar un “hack” que utilice un campo adicional
que se superponga con la fecha y permita compararlas directamente (estudiar orden y tamaño de cada campo de la fecha).
c. Implemente un programa que compare distintas fechas para demostrar que esta estrategia funciona (puede aprovechar la declaración
de las variables para asignar las fechas).
d. ¿Cree que esta implementación funcionaría para todos los compiladores de C sin importar la arquitectura del procesador?
(Pista: Little endian vs. Big endian) */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct{
    int dia;
    int mes;
    int anio;
}Fecha;

union Hack{
    Fecha fecha;
    int superposicion;
};

int compararFechas(Fecha,  Fecha);

int main() {
    Fecha fecha1 = {15, 9, 2023};
    Fecha fecha2 = {19, 9, 2023};
    Fecha fecha3 = {1, 1, 2022};

    union Hack u1, u2, u3;
    u1.fecha = fecha1;
    u2.fecha = fecha2;
    u3.fecha = fecha3;

    printf("Comparación entre fecha1 y fecha2: %d\n", compararFechas(fecha1, fecha2));
    printf("Comparación entre fecha1 y fecha3: %d\n", compararFechas(fecha1, fecha3));
    printf("Comparación entre fecha2 y fecha3: %d\n", compararFechas(fecha2, fecha3));

    // Comparación usando la superposición
    printf("Comparación entre fecha1 y fecha2 (usando superposición): %d\n", u1.superposicion - u2.superposicion);
    printf("Comparación entre fecha1 y fecha3 (usando superposición): %d\n", u1.superposicion - u3.superposicion);
    printf("Comparación entre fecha2 y fecha3 (usando superposición): %d\n", u2.superposicion - u3.superposicion);

    return 0;
}

int compararFechas(Fecha a,Fecha b) {
    if (a.anio < b.anio) return -1;
    if (a.anio > b.anio) return 1;
    if (a.mes < b.mes) return -1;
    if (a.mes > b.mes) return 1;
    if (a.dia < b.dia) return -1;
    if (a.dia > b.dia) return 1;
    return 0;
}
