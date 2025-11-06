#include <stdio.h>
#include <stdlib.h>

typedef enum{
    VIBRAR = 1<<0,
    LINTERNA=1<<1,
    TRASERA=1<<2,
    FRONTAL=1<<3,
    DATOS=1<<4,
    GPS=1<<5,
    WIFI=1<<6,
    BLUETOOTH=1<<7}MODULOS;

void activarModulo(MODULOS*,MODULOS);
void desactivarModulo(MODULOS* T,MODULOS m);
void invertirModulo (MODULOS* T,MODULOS m);
int estaActivo(MODULOS T,MODULOS m);

void imprimirEstado(MODULOS T);

int main()
{
    MODULOS Mods=VIBRAR|LINTERNA|TRASERA|FRONTAL|DATOS|GPS|WIFI|BLUETOOTH;
    MODULOS notMods=0;

    printf("Estado inicial del todo activo: ");
    imprimirEstado(Mods);
    printf("Estado inicial del nada activo: ");
    imprimirEstado(notMods);

    printf("Activando Linterna en notMods...\n");
    activarModulo(&notMods,LINTERNA);
    imprimirEstado(notMods);

    printf("Desactivando VIBRAR en Mods...\n");
    desactivarModulo(&Mods,VIBRAR);
    imprimirEstado(Mods);

    printf("Invirtiendo TRASERA en Mods...\n");
    invertirModulo(&Mods,TRASERA);
    imprimirEstado(Mods);

    if(estaActivo(Mods,WIFI)){
        printf("El WIFI está activado\n");
    } else {
        printf("Estás usando los datos\n");
    }

    return 0;
}

void activarModulo(MODULOS* T,MODULOS m){
    *T|=m;
}

void desactivarModulo(MODULOS* T,MODULOS m){
    *T&=~m;
}

void invertirModulo (MODULOS* T,MODULOS m){
    *T^=m;
}

int estaActivo(MODULOS T,MODULOS m) {
    return (T & m);
}
//esto se lo pedi al chat
void imprimirEstado(MODULOS T) {
    for(int i = 7; i >= 0; i--) {
        printf("%d", (T & (1 << i)) != 0);
        if(i % 4 == 0) {
            printf(" ");
        }
    }
    printf("\n");
}
