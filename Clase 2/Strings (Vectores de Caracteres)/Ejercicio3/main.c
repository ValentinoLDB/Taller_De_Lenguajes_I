/*Escriba una función que reciba un puntero a una cadena de caracteres y dos caracteres individuales,
y que reemplace en la cadena todas las ocurrencias del primer carácter con el segundo.
Además, la función debe retornar la cadena.
¿Retornar la cadena tiene alguna utilidad o no tiene sentido? */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void ReempChar(char*,char,char);
int main()
{
    char string[]="armando";
    char a='a';char b='b';
    printf("%s\n",string);
    ReempChar(string,a,b);
    printf("%s\n",string);
    return 0;
}
void ReempChar(char*s,char x,char y){
    while((*s)!='\0'){
        if((*s)==x){
            *s=y;
        }
        s++;
    }
    return;
}
