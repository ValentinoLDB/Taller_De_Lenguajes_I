/*Escriba un programa que lea una palabra desde teclado y luego informe la cantidad de veces que aparece cada letra de la
palabra leída en ella misma.
Nota: asuma que la palabra está formada sólo por letras minúsculas.  */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DIMF 26

int main()
{
    int contchars[DIMF]={0};
    char s[100];
    scanf("%s",s);

    for(int i=0;i<strlen(s);i++){
        if(*(s+i)>='a'&&*(s+i)<='z'){
            contchars[*(s+i)-'a']++;
        }
    }

    for(int j=0;j<DIMF;j++){
        if(contchars[j]>0){
            printf("la letra %c aparece %d veces\n",'a'+j,contchars[j]);
        }
    }

    return 0;
}
