#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE* arch=fopen("precipitaciones.txt","r");
    if(arch==NULL){
        printf("No se pudo abrir el archivo\n");
        return 1;
    }
    printf("aaaa");
    int dia=0,maxdia=0,prec,maxprec=-1;
    while(fscanf(arch,"%d-",&prec)==1){
        dia++;
        if(prec>maxprec){
            maxprec=prec;
            maxdia=dia;
        }
    }
    if(maxdia==0){
        printf("No se han registrado precipitaciones");
    }
    else{
        printf("el dia con mayor precipitacion fue el dia %d",maxdia);
    }
    fclose(arch);
    return 0;
}
