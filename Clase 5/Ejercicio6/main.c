#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE* archV=fopen("vinos.csv","rb");
    if(archV==NULL){
        printf("No se pudo abrir el archivo de los vinos");
        return 1;
    }

    FILE* archR=fopen("reporte_vinos.txt","w");
    if(archR==NULL){
        printf("No se pudo abrir el archivo de reportes");
        return 1;
    }


    fclose(archV);
    fclose(archR);
    return 0;
}
