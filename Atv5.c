#include <stdio.h>

int main() {
    float valorP, desconto;
    scanf("%f %f",&valorP , &desconto);
    float valorFinal = valorP - (valorP * (desconto/100.0));
    desconto = valorP - valorFinal;
    printf("Desconto = %.2f\nNovo valor = %.2f",desconto , valorFinal);

    return 0;
}
