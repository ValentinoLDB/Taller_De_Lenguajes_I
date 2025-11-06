#include <stdio.h>
#include <stdlib.h>
int InvertirDigitos(int);
int main()
{   int n=5432;
    printf("El numero %d rotado a la izquierda queda : %d\n",n,InvertirDigitos(n));
    return 0;
}
int InvertirDigitos(int n){
    int resultado=0;
    int digito;
    while(n!=0){
        digito=n%10;
        resultado=resultado*10+digito;
        n/=10;
    }
return resultado;
}
