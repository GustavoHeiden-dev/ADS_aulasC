#include <stdio.h>
#include <math.h>

int main(){
    float t;
    scanf("%f",&t);
    float q = 2048 * pow(2,-0.5*t);
    printf("%.4f",q);

}