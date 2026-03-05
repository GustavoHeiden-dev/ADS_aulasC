#include <stdio.h>
#include <math.h>
int main(){
    float aplicacaoM , taxaJ   , montante;
    int nMesses;
    scanf("%f %f %d",&aplicacaoM , &taxaJ , &nMesses);
    taxaJ = taxaJ / 100.0;
    montante = aplicacaoM * ((pow(1+taxaJ,nMesses) - 1) / taxaJ);
    printf("Valor acumulado ao final de %d meses: R$ %.2f ",nMesses , montante);
}