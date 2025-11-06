/*Utilizando la estructura y funciones del ejercicio anterior escriba un programa
que lea números enteros positivos desde teclado hasta ingresar el número 0.
Los números leídos deben ser almacenados en orden ingresado por teclado.
Generar una nueva lista con el orden invertido.
Imprimir los elementos de cada lista junto con la cantidad de elementos de cada una.
Por último, libere la memoria reservada dinámicamente.  */

#include <stdio.h>
#include <stdlib.h>

struct nodo{
    int dato;
    struct nodo* sig;
};

typedef struct nodo* Lista;

Lista InicializarLista();

void EliminarLista(Lista);

void AgregarAlInicio(Lista*,int);

void AgregarAlFinal(Lista*,int);

int cantElementos(Lista);

void imprimirLista(Lista);

void ListaInvertida(Lista*,Lista);

int main() {
    int num;
    Lista L=InicializarLista();
    Lista L2=InicializarLista();
    printf("Escriba un numero entero positivo(0 para finalizar): ");
    scanf("%d",&num);
    while(num){
        AgregarAlFinal(&L,num);
        printf("Escriba un numero entero positivo(0 para finalizar): ");
        scanf("%d",&num);
    }
    ListaInvertida(&L2,L);
    printf("Lista 1 cantidad de elementos %d :",cantElementos(L));
    imprimirLista(L);
    printf("Lista 2 cantidad de elementos %d :",cantElementos(L2));
    imprimirLista(L2);
    EliminarLista(L);
    EliminarLista(L2);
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

void AgregarAlInicio(Lista* L,int num){
    struct nodo *nue = malloc(sizeof(struct nodo));
    nue->dato=num;
    nue->sig=*L;
    *L=nue;
}

void AgregarAlFinal(Lista* L,int num){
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

void ListaInvertida(Lista*L2,Lista L){
    while(L!=NULL){
        AgregarAlInicio(L2, L->dato);
        L=L->sig;
    }
}
