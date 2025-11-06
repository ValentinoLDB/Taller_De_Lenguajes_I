#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1,num2;
    char operador;
    float resultado;
    printf("Escriba el 1er numero \n");
    scanf("%d",&num1);
    printf("Escriba operador \n");
    scanf(" %c",&operador);
    printf("Escriba el 2do numero \n");
    scanf(" %d",&num2);
    switch(operador){
    case '+':
        resultado=num1 + num2;
        printf("Resultado: %d %c %d = %.1f \n",num1,operador,num2,resultado);
        break;
    case '-':
        resultado=num1 - num2;
        printf("Resultado: %d %c %d = %.1f \n",num1,operador,num2,resultado);
        break;
    case 'x':
        resultado=num1 * num2;
        printf("Resultado: %d %c %d = %.1f \n",num1,operador,num2,resultado);
        break;
    case '/':
        if(num2!=0){
            resultado=num1 / num2;
            printf("Resultado: %d %c %d = %.2f \n",num1,operador,num2,resultado);
        }
        else
            printf("Error, no se puede dividir por 0\n");
        break;
    default:
        printf("Operador Invalido\n");
        break;
    }
}

