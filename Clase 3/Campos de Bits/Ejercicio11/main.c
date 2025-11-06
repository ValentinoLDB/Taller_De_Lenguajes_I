/*Se requiere la implementación de un tipo de datos para almacenar el horario de manera compacta utilizando 16 bits.
Debido a que el tamaño de los datos es más importante que la precisión, puede admitirse pérdida de precisión en los segundos.
Desarrolle un programa que implemente este tipo de datos y funciones para leer la hora por teclado e imprimirla por pantalla. */

#include <stdio.h>
#include <stdlib.h>

typedef struct{
    unsigned hora:5;
    unsigned minuto:6;
    unsigned segundo:5;
}Horario;

void leerHora(Horario*);
void imprimirHora(Horario);
int main()
{
    Horario time;
    leerHora(&time);
    imprimirHora(time);
    return 0;
}
void leerHora(Horario*t){
    unsigned temp;

    printf("Escribir la hora: ");
    scanf("%u", &temp);
    t->hora = temp;

    printf("Escribir el minuto: ");
    scanf("%u", &temp);
    t->minuto = temp;

    printf("Escribir el segundo: ");
    scanf("%u", &temp);
    t->segundo = temp;
    return;
}
void imprimirHora(Horario t){
    printf("Son las %u:%u:%u",t.hora,t.minuto,t.segundo);
    return;
}
