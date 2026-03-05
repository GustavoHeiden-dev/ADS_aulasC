#include <stdio.h> 

int main(){
    float salario , salarioAumento , salarioLimpo;
    scanf("%f",&salario);
    salarioAumento = salario * 0.20 + salario;
    salarioLimpo = salarioAumento - (salarioAumento * 0.10);
    printf("Salario inicial = %.2f\nSalario com aumento = %.2f\nSalario liquido = %.2f",salario , salarioAumento, salarioLimpo);
}   