#include <stdio.h>
#include <stdlib.h>

typedef struct{
    unsigned VIBRAR :1;
    unsigned LINTERNA:1;
    unsigned TRASERA:1;
    unsigned FRONTAL:1;
    unsigned DATOS:1;
    unsigned GPS:1;
    unsigned WIFI:1;
    unsigned BLUETOOTH:1;
}MODULOS;

void activarModulo(MODULOS* T, int modulo);
void desactivarModulo(MODULOS* T, int modulo);
void invertirModulo(MODULOS* T, int modulo);
int estaActivo(MODULOS T, int modulo);
void imprimirEstado(MODULOS T);

int main()
{
    MODULOS Mods = {1, 1, 1, 1, 1, 1, 1, 1};
    MODULOS notMods = {0};

    printf("Estado inicial del todo activo:\n");
    imprimirEstado(Mods);

    printf("\nEstado inicial del nada activo:\n");
    imprimirEstado(notMods);

    printf("\nActivando Linterna en notMods...\n");
    activarModulo(&notMods, 1);
    imprimirEstado(notMods);

    printf("\nDesactivando VIBRAR en Mods...\n");
    desactivarModulo(&Mods, 0);
    imprimirEstado(Mods);

    printf("\nInvirtiendo TRASERA en Mods...\n");
    invertirModulo(&Mods, 2);
    imprimirEstado(Mods);

    if(estaActivo(Mods, 6)){
        printf("\nEl WIFI está activado\n");
    } else {
        printf("\nEstás usando los datos\n");
    }

    return 0;
}

void activarModulo(MODULOS* T, int modulo){
    *((unsigned char*)T) |= (1 << modulo);
}

void desactivarModulo(MODULOS* T, int modulo){
    *((unsigned char*)T) &= ~(1 << modulo);
}

void invertirModulo(MODULOS* T, int modulo){
    *((unsigned char*)T) ^= (1 << modulo);
}

int estaActivo(MODULOS T, int modulo) {
    return (*((unsigned char*)&T) >> modulo) & 1;
}

void imprimirEstado(MODULOS T) {
    printf("VIBRAR: %d\n", estaActivo(T, 0));
    printf("LINTERNA: %d\n", estaActivo(T, 1));
    printf("TRASERA: %d\n", estaActivo(T, 2));
    printf("FRONTAL: %d\n", estaActivo(T, 3));
    printf("DATOS: %d\n", estaActivo(T, 4));
    printf("GPS: %d\n", estaActivo(T, 5));
    printf("WIFI: %d\n", estaActivo(T, 6));
    printf("BLUETOOTH: %d\n", estaActivo(T, 7));
}
