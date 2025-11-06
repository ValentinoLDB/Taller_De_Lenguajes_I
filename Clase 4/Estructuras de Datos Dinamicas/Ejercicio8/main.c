/*Utilizando la estructura y funciones de los ejercicios anteriores escriba un programa que lea números enteros desde teclado
hasta ingresar el número 0.
Luego, vuelva a leer otro número entero desde teclado y elimine de la lista a todos aquellos que sean múltiplos del mismo. */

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

void EliminarMultiplos(Lista*,int);

int main() {
    int num,x;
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
    printf("Lista 1 cantidad de elementos %d:\n",cantElementos(L));
    imprimirLista(L);
    printf("Lista 2 cantidad de elementos %d:\n",cantElementos(L2));
    imprimirLista(L2);
    printf("Escriba un numero a borrar de las listas :");
    scanf("%d",&x);
    EliminarMultiplos(&L,x);
    EliminarMultiplos(&L2,x);
    imprimirLista(L);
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

void EliminarMultiplos(Lista* l,int x) {
    Lista act,ant;
    act = *l;
    ant = NULL;
    while(act != NULL){
        if(!(act->dato % x)){
            if(ant == NULL){
                *l = act->sig;
                free(act);
                act = *l;
            }
            else{
                ant->sig = act->sig;
                free(act);
                act = ant->sig;
            }
        } else {
            ant = act;
            act = act->sig;
        }
    }
}

/*void EliminarMultiplos(Lista* l,int x) {
    Lista act,ant;
    act = *l;
    ant = act;
    while(act != NULL){
        if(!(act->dato % x)){
            if(act == ant){
                act = act->sig;
                free(ant);
                ant = act;
            }
            else{
                ant->sig = act->sig;
                free(act);
                act = ant->sig;
            }
        }

            ant = act;
            act = act->sig;

    }
}*/



