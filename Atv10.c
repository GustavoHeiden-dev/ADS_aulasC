#include <stdio.h>

int main(){
    int valor , qtd100 , qtd50 , qtd20 , qtd10 , qtd5 ;
    scanf("%d", &valor);
    qtd100 = valor / 100 ;
    valor -= qtd100 * 100 ;
    qtd50 = valor / 50 ;
    valor -= qtd50 * 50 ;
    qtd20 = valor / 20 ;
    valor -= qtd20 * 20 ;
    qtd10 = valor / 10 ;
    valor -= qtd10 * 10 ;
    qtd5 = valor / 5 ;
    valor -= qtd5 * 5 ;
    printf("%d cédulas de 100\n%d cédulas de 50\n%d cédulas de 20\n%d cédulas de 10\n%d cédulas de 5", qtd100 , qtd50 , qtd20 , qtd10 , qtd5 );
}