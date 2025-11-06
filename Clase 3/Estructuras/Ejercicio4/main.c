#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Definimos constantes para los palos
#define OROS 0
#define COPAS 1
#define ESPADAS 2
#define BASTOS 3

// Definimos una estructura para representar una carta
typedef struct  {
    int numero;
    int palo;
}Carta;

// Definimos una estructura para representar el mazo
typedef struct  {
    Carta cartas[50];
    int cantidad;
}Mazo;

void barajar(Mazo*);
Carta sacarCarta(Mazo*);
void imprimirCarta(Carta);

int main() {
    Mazo mazo;
    mazo.cantidad = 50;

    // Inicializamos el mazo con las 50 cartas españolas
    int index = 0;
    for (int palo = OROS; palo <= BASTOS; palo++) {
        for (int numero = 1; numero <= 12; numero++) {
            mazo.cartas[index].numero = numero;
            mazo.cartas[index].palo = palo;
            index++;
        }
    }

    // Barajamos el mazo
    barajar(&mazo);

    // Sacamos y mostramos algunas cartas del mazo
    printf("Cartas sacadas:\n");
    for (int i = 0; i < 5; i++) {
        Carta carta = sacarCarta(&mazo);
        if (carta.numero != -1) {
            imprimirCarta(carta);
        } else {
            printf("El mazo está vacío.\n");
            break;
        }
    }

    return 0;
}



// Función para barajar el mazo de cartas
void barajar(Mazo *mazo) {
    srand(time(NULL)); // Inicializamos la semilla del generador de números aleatorios
    int i, j;
    for (i = mazo->cantidad - 1; i > 0; i--) {
        j = rand() % (i + 1); // Generamos un índice aleatorio entre 0 y i
        // Intercambiamos las cartas en las posiciones i y j
        Carta temp = mazo->cartas[i];
        mazo->cartas[i] = mazo->cartas[j];
        mazo->cartas[j] = temp;
    }
}

// Función para sacar una carta del mazo
Carta sacarCarta(Mazo *mazo) {
    if (mazo->cantidad > 0) {
        Carta carta = mazo->cartas[mazo->cantidad - 1];
        mazo->cantidad--;
        return carta;
    } else {
        // En caso de que el mazo esté vacío, retornamos una carta inválida
        Carta cartaInvalida = {-1, -1};
        return cartaInvalida;
    }
}

// Función para imprimir una carta
void imprimirCarta(Carta carta) {
    char *palo;
    switch (carta.palo) {
        case OROS:
            palo = "Oros";
            break;
        case COPAS:
            palo = "Copas";
            break;
        case ESPADAS:
            palo = "Espadas";
            break;
        case BASTOS:
            palo = "Bastos";
            break;
        default:
            palo = "Desconocido";
            break;
    }
    printf("%d de %s\n", carta.numero, palo);
}
