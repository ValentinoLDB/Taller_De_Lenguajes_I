/*Escriba un programa que lea palabras desde teclado hasta leer la palabra "ZZZ".
Informe la cantidad de palabras de longitud 5.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int cont=0;
    char palabra[25];
    printf("Escriba la palabra: ");
    scanf("%s",palabra);
    while(strcmp(palabra,"ZZZ")!=0){
        if(strlen(palabra)==5){cont++;}
        printf("Escriba la palabra: ");
        scanf("%s",palabra);
    }
    printf("la cantidad de palabras leidas con longitud exacta de 5 es: %d",cont);
    return 0;
}
