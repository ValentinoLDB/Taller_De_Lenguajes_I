/*Escriba un programa que reserve en forma dinámica un arreglo de 100 caracteres.
A continuación, lea 10 oraciones utilizando la función gets e informe para cada una de ellas la cantidad de letras minúsculas y de
letras mayúsculas que la componen. Utilice el arreglo creado como variable temporal para procesar cada oración.
Por último, libere la memoria reservada dinámicamente. */

#include <stdio.h>
#include <stdlib.h>
#define N 100
#define n 10
void contarMinsyMayus(char*,int*,int*);
int main()
{
    int minus,mayus;
    char* v=malloc(N*sizeof(char));
    for(int i=0;i<n;i++){
        minus=0;
        mayus=0;
        printf("Escriba una oracion de %d caracteres o menos :\n",N);
        gets(v);
        contarMinsyMayus(v,&minus,&mayus);
        printf("\nLa cantidad de minusculas y mayusculas de la oracion %s es %d Minusculas y %d Mayusculas\n",v,minus,mayus);
    }
    free(v);
    return 0;
}
void contarMinsyMayus(char*v,int* minus,int* mayus){
    int i=0;
    while(v[i]!='\0'){
        if(v[i]>='A'&&v[i]<='Z')
            (*mayus)++;
        else if(v[i]>='a'&&v[i]<='z')
            (*minus)++;
    }
}
