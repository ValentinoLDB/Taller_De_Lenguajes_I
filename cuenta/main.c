#include <stdio.h>
#include <stdlib.h>

int main()
{
    double base=120000;
    double percentwin=0.002372;
    double winday=base*percentwin;
    double tot=base+(winday);
    double wintot=0;
    printf("winday: %f\n",winday);
    printf("tot: %f\n",tot);
    for(int i=0;i<30;i++){
        wintot+=winday;
        winday=tot*winday/base;
        base=tot;
        tot=tot+winday;
    }
    printf("ganancia total : %f",wintot);
    return 0;
}
