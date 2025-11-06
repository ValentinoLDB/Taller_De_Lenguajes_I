/*. El formato de color RGB es el más extendido para uso en imágenes como en displays.
Este formato utiliza 3 componentes (Red, Green, Blue) de 8 bits para codificar un píxel de color,
requiriendo 3 bytes o 24 bits de memoria.
Hace muchos años cuando surgieron los primeros teléfonos a color se utilizó un formato RGB reducido a 2 bytes o 16 bits
(Red:5 bits, Green:6 bits, Blue: 5 bits) para reducir el espacio de almacenamiento y mejorar las velocidades de transferencia.
Actualmente en el ámbito de los microcontroladores estos displays siguen siendo utilizados.
Teniendo en cuenta lo anterior implemente un programa que:
a. Defina el tipo RGB24 y RGB16 de forma eficiente.
b. Implemente 2 funciones de conversión de un formato a otro y viceversa. */

#include <stdio.h>
#include <stdlib.h>

typedef struct{
    unsigned Red:8;
    unsigned Green:8;
    unsigned Blue:8;
}RGB24;

typedef struct{
    unsigned Red:5;
    unsigned Green:6;
    unsigned Blue:5;
}RGB16;

RGB16 convertir24a16(RGB24);
RGB24 convertir16a24(RGB16);

int main()
{
    RGB24 color24 = {255, 255, 255}; // Un color RGB24 de ejemplo
    RGB16 color16; // Aquí almacenaremos el color convertido
    RGB24 color24_nuevo; // Aquí almacenaremos el color convertido de nuevo a RGB24

    color16 = convertir24a16(color24); // Convertimos el color a RGB16
    printf("Color convertido a RGB16: R=%u, G=%u, B=%u\n", color16.Red, color16.Green, color16.Blue);

    color24_nuevo = convertir16a24(color16); // Convertimos el color de nuevo a RGB24
    printf("Color convertido de nuevo a RGB24: R=%u, G=%u, B=%u\n", color24_nuevo.Red, color24_nuevo.Green, color24_nuevo.Blue);

    return 0;
}

RGB16 convertir24a16(RGB24 color24) {
    RGB16 color16;
    color16.Red = color24.Red >> 3; // Desplazamos 3 bits a la derecha para pasar de 8 a 5 bits
    color16.Green = color24.Green >> 2; // Desplazamos 2 bits a la derecha para pasar de 8 a 6 bits
    color16.Blue = color24.Blue >> 3; // Desplazamos 3 bits a la derecha para pasar de 8 a 5 bits
    return color16;
}

RGB24 convertir16a24(RGB16 color16) {
    RGB24 color24;
    color24.Red = color16.Red << 3; // Desplazamos 3 bits a la izquierda para pasar de 5 a 8 bits
    color24.Green = color16.Green << 2; // Desplazamos 2 bits a la izquierda para pasar de 6 a 8 bits
    color24.Blue = color16.Blue << 3; // Desplazamos 3 bits a la izquierda para pasar de 5 a 8 bits
    return color24;
}
