/*Muchas veces al trabajar en modo gráfico con ventanas se necesitan las dimensiones (posición x, posición y, ancho y alto)
de diferentes formas para pasarlas como parámetros a distintas funciones.
Defina una unión que comparta estas 3 formas de acceso para la definición de un rectángulo de una ventana:
todas separadas (x, y, ancho, alto),
como dos puntos ([x1, y1], [x2, y2] o [x, y], [ancho, alto])
o todas juntas como un rectángulo ([x, y, ancho, alto]) */

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x;
    int y;
    int ancho;
    int alto;
} Rectangulo;

union Ventana {
    Rectangulo rectangulo;
    int dosPuntos[2][2];
    int todasJuntas[4];
};

int main() {
    union Ventana ventana1;

    // Acceso como Rectángulo
    ventana1.rectangulo.x = 10;
    ventana1.rectangulo.y = 20;
    ventana1.rectangulo.ancho = 160;
    ventana1.rectangulo.alto = 50;

    printf("Rectángulo: x=%d, y=%d, ancho=%d, alto=%d\n", ventana1.rectangulo.x, ventana1.rectangulo.y, ventana1.rectangulo.ancho, ventana1.rectangulo.alto);

    // Acceso como DosPuntos utilizando una matriz
    ventana1.dosPuntos[0][0] = 10;
    ventana1.dosPuntos[0][1] = 20;
    ventana1.dosPuntos[1][0] = 140;
    ventana1.dosPuntos[1][1] = 70;

     printf("Dos Puntos: x1=%d, y1=%d, x2=%d, y2=%d\n", ventana1.dosPuntos[0][0], ventana1.dosPuntos[0][1], ventana1.dosPuntos[1][0], ventana1.dosPuntos[1][1]);

    // Acceso como todas juntas
    ventana1.todasJuntas[0] = 10;
    ventana1.todasJuntas[1] = 20;
    ventana1.todasJuntas[2] = 180;
    ventana1.todasJuntas[3] = 50;

    printf("Todas Juntas: x=%d, y=%d, ancho=%d, alto=%d\n", ventana1.todasJuntas[0], ventana1.todasJuntas[1], ventana1.todasJuntas[2], ventana1.todasJuntas[3]);

    return 0;
}
