#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    for(int i=1;i<=10;i++){
        printf("%d:\n",i);
        printf("    raiz cuadrada  : %.2f\n",sqrt(i));
        printf("    potencia cuadrada : %.2f\n",pow(i,2));
        printf("    potencia cubica : %.2f\n",pow(i,3));
        printf("\n");
    }


    return 0;
}
