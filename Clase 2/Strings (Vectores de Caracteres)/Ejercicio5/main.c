/*La función strcpy recibe dos punteros a cadenas de caracteres y copia la cadena apuntada por el segundo (incluyendo el carácter nulo)
en la cadena apuntada por el primero. Además, la función retorna el primer puntero.
Implemente su propia versión de la función strcpy.
Nota: asuma que la primera cadena de caracteres tiene espacio suficiente para almacenar a la segunda. */

#include <stdio.h>
#include <stdlib.h>

void strcopy(char*,char*);
int main()
{
    char string1[]="YOLANDA";
    char string2[]="JULIETAS";
    printf("%s\n",string1);
    strcopy(string1,string2);
    printf("%s\n",string1);
    return 0;
}
void strcopy(char* s1,char* s2){
    while((*s2)!='\0'){
        *s1=*s2;
        s1++;
        s2++;
    }
    *s1=*s2;
    return;
}
