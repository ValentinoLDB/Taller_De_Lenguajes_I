/*Defina la estructura de una lista enlazada de enteros.
Implemente las siguientes funciones:
a. Inicializar la lista.
b. Eliminar todos los elementos de la lista.
c. Agregar un elemento al principio de la lista.
d. Agregar un elemento al final de la lista.
e. Calcular la cantidad de elementos de la lista.
f. Imprimir todos los elementos separados por coma. */

#include <stdio.h>
#include <stdlib.h>

struct nodo{
    int dato;
    struct nodo* sig;
};

typedef struct nodo* Lista;

Lista InicializarLista();

void EliminarLista(Lista);

void AgregarAlInicio(Lista*);

void AgregarAlFinal(Lista*);

int cantElementos(Lista);

void imprimirLista(Lista);

int main() {
    // Inicializar la lista
    Lista lista = InicializarLista();

    // Agregar elementos al principio de la lista
    printf("Agregando elementos al principio de la lista...\n");
    AgregarAlInicio(&lista);
    AgregarAlInicio(&lista);
    AgregarAlInicio(&lista);

    // Imprimir elementos
    printf("Lista después de agregar al principio: ");
    imprimirLista(lista);
    printf("\n");

    // Agregar elementos al final de la lista
    printf("Agregando elementos al final de la lista...\n");
    AgregarAlFinal(&lista);
    AgregarAlFinal(&lista);

    // Imprimir elementos
    printf("Lista después de agregar al final: ");
    imprimirLista(lista);
    printf("\n");

    // Calcular y imprimir la cantidad de elementos
    int cantidad = cantElementos(lista);
    printf("Cantidad de elementos en la lista: %d\n", cantidad);

    // Eliminar todos los elementos de la lista
    EliminarLista(lista);

    // Verificar que la lista está vacía
    if (lista == NULL) {
        printf("Todos los elementos han sido eliminados.\n");
    }

    return 0;
}

Lista InicializarLista(){
    return NULL;}

void EliminarLista(Lista L){
    Lista aux;
    while (L!=NULL){
        aux=L;
        L=L->sig;
        free(aux);
    }
}

void AgregarAlInicio(Lista* L){
    int num;
    printf("Escriba un numero: ");
    scanf("%d",&num);
    struct nodo *nue = malloc(sizeof(struct nodo));
    nue->dato=num;
    nue->sig=*L;
    *L=nue;
}

void AgregarAlFinal(Lista* L){
    int num;
    printf("Escriba un numero: ");
    scanf("%d",&num);
    struct nodo *nue = malloc(sizeof(struct nodo));
    nue->dato=num;
    nue->sig=NULL;

    if (*L == NULL) {
        *L = nue;
    } else {
        Lista temp = *L;
        while(temp->sig!=NULL){
            temp=temp->sig;
        }
        temp->sig=nue;
    }
}

int cantElementos(Lista L){
    int n=0;
    while(L!=NULL){
        n++;
        L=L->sig;
    }
    return n;
}

void imprimirLista(Lista L){
    printf ("La lista: \n");
    while(L!=NULL){
        printf("%d,",L->dato);
        L=L->sig;
    }
}



