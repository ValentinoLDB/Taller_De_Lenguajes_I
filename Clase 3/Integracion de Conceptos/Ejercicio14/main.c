#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define NUMCARDS 50

typedef enum{OROS,COPAS,ESPADAS,BASTOS}PALO;
typedef struct{
    unsigned cara:4;
    PALO palo;
}Carta;

typedef struct{
    Carta cartas[NUMCARDS];
    int cantidad;
}Mazo;


void barajar(Mazo*);
void llenarMazo(Mazo*);
Carta sacarCarta(Mazo*);

int main()
{
    Mazo mazo;
    llenarMazo(&mazo);
    mazo.cantidad=NUMCARDS;
    barajar(&mazo);
    Carta carta = sacarCarta(&mazo);
    imprimirCarta(carta);
    return 0;
}

void llenarMazo(Mazo* mazo) {
    for (int i = 0; i < NUMCARDS; ++i) {
        mazo->cartas[i].cara = i % 10 + 1;  // Las cartas van del 1 al 10
        mazo->cartas[i].palo = i / 10;  // Hay cuatro palos, por lo que cada 10 cartas cambiamos de palo
    }
    mazo->cantidad = NUMCARDS;
}

void barajar(Mazo* mazo) {
    srand(time(NULL));  // Inicializar la semilla del generador de números aleatorios
    for (int i = NUMCARDS - 1; i > 0; --i) {
        int j = rand() % (i + 1);  // Generar un número aleatorio entre 0 e i (inclusive)
        // Intercambiar las cartas en las posiciones i y j
        Carta temp = mazo->cartas[i];
        mazo->cartas[i] = mazo->cartas[j];
        mazo->cartas[j] = temp;
    }
}
Carta sacarCarta(Mazo* mazo) {
    if (mazo->cantidad == 0) {
        printf("El mazo está vacío.\n");
        exit(1);
    }
    return mazo->cartas[--mazo->cantidad];
}
void imprimirCarta(Carta carta) {
    const char* nombresPalos[] = {"Oros", "Copas", "Espadas", "Bastos"};
    const char* nombresCaras[] = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Sota", "Caballo", "Rey"};
    printf("Carta: %s de %s\n", nombresCaras[carta.cara - 1], nombresPalos[carta.palo]);
}


