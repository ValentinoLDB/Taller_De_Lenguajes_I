/*La función strlen recibe un puntero a una cadena de caracteres y retorna su longitud (sin incluir el carácter nulo).
Implemente su propia versión de la función strlen.  */
#include <stdio.h>
#include <stdlib.h>

int strlength(char*);
int main()
{
    char string[]="oso";
    printf("el tamaño de la palabra oso es: %d",strlength(string));
    return 0;
}
int strlength(char*s){
    int cont=0;
    while(*s!='\0'){
        cont++;
        s++;
    }
    return cont;

}
