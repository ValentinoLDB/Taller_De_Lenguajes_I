/*Escriba un programa que lea palabras desde teclado hasta leer la palabra "XXX".
Se requiere informar la cantidad de palabras ingresadas que terminan con la letra ‘o’. */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int cont=0;
    char palabra[25];
    printf("Escriba la palabra: ");
    scanf("%s",palabra);
    while(strcmp(palabra,"XXX")!=0){
        if(palabra[strlen(palabra)-1]=='o'){
            cont++;
        }
        printf("Escriba la palabra: ");
        scanf("%s",palabra);
    }
    printf("la cantidad de palabras leidas que terminan en 'o' es: %d",cont);
    return 0;
}
