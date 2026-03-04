    #include <stdio.h>
    #include <math.h>


    int main() {
    float base , altura , perimetro , area;
    scanf("%f %f",&base , &altura);
    perimetro = 2*(altura + base);
    area = base * altura;
    printf("A = %.2f\nP = %.2f",area,perimetro);
    



    }