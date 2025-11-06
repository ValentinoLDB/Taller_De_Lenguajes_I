#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE*archi=fopen("apuestas.txt","r");
    if(archi==NULL){
        printf("No se pudo abrir el archivo");
        return 1;
    }
    int id;
    double tot=0,monto;
    while(fscanf(archi,"%d|%lf;",&id,&monto)==2){
        tot+=monto;
    }
    printf("El total de apuestas fue: $%f",tot);
    fclose(archi);
    return 0;
}
