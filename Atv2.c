    #include <stdio.h>
    #include <math.h>


    int main() {
    float raio , area , perimetro;
    scanf("%f" , &raio);
    area = M_PI * (raio * raio);
    perimetro = 2*M_PI*raio;
    printf("A = %.2f\n",area);
    printf("P = %.2f",perimetro);



    }