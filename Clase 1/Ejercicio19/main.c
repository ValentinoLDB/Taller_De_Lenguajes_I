/*se pide realizar un programa que muestre al
alumno 4 operaciones de suma y le pida que ingrese sus correspondientes resultados. Los
operandos de las operaciones a resolver deben ser generados aleatoriamente y deben estar en el
rango de 0 a 100. Cada operación respondida de forma correcta suma 1 punto. Al finalizar
informar la nota obtenida por el alumno*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void notaFinal(int,char*);
int main()
{
    int a,b,x;
    int cont=0;
    char L;
    srand(time(NULL));
    for(int i=1;i<=4;i++){
        a=rand()%(100+1);
        b=rand()%(100+1);
        printf("%d + %d = ",a,b);
        scanf("%d",&x);
        if(x==(a+b))
            cont++;
    }
    notaFinal(cont,&L);
    printf("El alumno obtuvo una calificacion %c\n",L);
    return 0;
}

void notaFinal(int cont,char*L){
    switch(cont){
        case 1:
            *L='D';
            break;
        case 2:
            *L='C';
            break;
        case 3:
            *L='B';
            break;
        case 4:
            *L='A';
            break;
        default:
            *L='E';
    }
    return;
}
