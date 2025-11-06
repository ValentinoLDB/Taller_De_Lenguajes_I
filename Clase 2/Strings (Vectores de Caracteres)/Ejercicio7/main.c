/*Escriba una función que reciba un puntero a una secuencia de caracteres y que retorne
1 en caso de que la palabra contenida sea palíndroma o 0 en caso contrario.
a. Utilizando índices numéricos.
b. Utilizando punteros.
Nota: una palabra palíndroma es aquella que se lee igual hacia izquierda a derecha que de derecha a izquierda.
Por ejemplo: arenera, radar, reconocer, rotor, salas, seres, sometemos. */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int esPalindromoIndices(char *cadena);
int esPalindromoPunteros(char *cadena);

int main() {
    char palabra[] = "reconocer";
    if (esPalindromoIndices(palabra)) {
        printf("La palabra es palíndromo.\n");
    } else {
        printf("La palabra no es palíndromo.\n");
    }
    if (esPalindromoPunteros(palabra)) {
        printf("La palabra es palíndromo.\n");
    } else {
        printf("La palabra no es palíndromo.\n");
    }
    return 0;
}
int esPalindromoIndices(char *cadena) {
    int longitud = strlen(cadena);
    for (int i = 0; i < longitud / 2; i++) {
        if (cadena[i] != cadena[longitud - 1 - i]) {
            return 0; // No es palíndromo
        }
    }
    return 1; // Es palíndromo
}

int esPalindromoPunteros(char *cadena) {
    char *inicio = cadena;
    char *fin = cadena + strlen(cadena) - 1;

    while (inicio < fin) {
        if (*inicio != *fin) {
            return 0; // No es palíndromo
        }
        inicio++;
        fin--;
    }
    return 1; // Es palíndromo
}
