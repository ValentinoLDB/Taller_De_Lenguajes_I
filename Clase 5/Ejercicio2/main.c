#include <stdio.h>
#include <stdlib.h>

int clasificar_caracter(unsigned c){
    int x=0;
    if (c >= 'A' && c <= 'Z') {
        x=1;
    } else if (c >= 'a' && c <= 'z') {
        x=2;
    } else if (c >= '0' && c <= '9') {
        x=3;
    }
    return x;
}
void actualizar_contador(int* cont, unsigned c) {
    switch (clasificar_caracter(c)) {
        case 1:  // Mayúscula
            cont[0]++;
            break;
        case 2:  // Minúscula
            cont[1]++;
            break;
        case 3:  // Dígito
            cont[2]++;
            break;
        default: //Ninguno
            printf("No era ninguno");
    }
}
int main()
{
    unsigned c;
    FILE* arch;
    int* cont=(int*) calloc(3,sizeof(int));
    char n_arch[]="texto.txt";
    char secuencia[]="AbC123dEf456GhI789Jk";

    arch = fopen(n_arch, "w"); // Crear y abrir el archivo para escritura
    if (arch == NULL) {
        printf("Error al abrir el archivo para escritura.\n");
        free(cont);
        return 1;
    }
    fprintf(arch, "%s", secuencia); // Escribir la secuencia en el archivo
    fclose(arch); // Cerrar el archivo
    arch = fopen(n_arch, "r"); // Abrir el archivo para lectura
    if (arch == NULL) {
        printf("Error al abrir el archivo para lectura.\n");
        free(cont);
        return 1;
    }
    c=fgetc(arch);
    while(!feof(arch)){
        actualizar_contador(cont, c);
        c=fgetc(arch);
    }
    printf("cant de mayusculas: %d\n",cont[0]);
    printf("cant de minusculas: %d\n",cont[1]);
    printf("cant de digitos: %d\n",cont[2]);
    fclose(arch);
    free(cont);
    return 0;
}
