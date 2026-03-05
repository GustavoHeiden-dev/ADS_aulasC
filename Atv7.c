#include <stdio.h>

int main(){
    float kminicial , kfinal , tanque , consumo;
    scanf("%f %f %f %f",&kminicial,&kfinal,&consumo,&tanque);
    float diferenca = kfinal - kminicial;
    float KmTanque =  (tanque * diferenca) / consumo;
    printf("Km por tanque = %.2f",KmTanque);
}   

