#include <stdio.h>;

int main(){
    float salario , aumento;
    scanf("%f %f",&salario , &aumento);
    float salarioNovo = salario + (salario * (aumento/100.0));
    aumento = salarioNovo - salario;
    printf("Aumento = %.2f\nNovo salario = %.2f",aumento , salarioNovo);
}