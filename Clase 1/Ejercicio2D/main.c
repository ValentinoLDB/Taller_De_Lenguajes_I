#include <stdio.h>
#include <stdlib.h>

int main()
{
    char car;
    int entero;
    float flotante;
    double doble;

    printf("un caracter ocupa %ld byte \n", sizeof(car)); //imprime 1
    printf("un entero ocupa %ld bytes \n", sizeof(entero)); //imprime 4
    printf("un flotante ocupa %ld bytes \n", sizeof(flotante)); //imprime 4
    printf("un doble ocupa %ld bytes \n", sizeof(doble)); //imprime 8

}
