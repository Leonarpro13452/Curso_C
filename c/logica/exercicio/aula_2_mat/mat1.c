#include <stdio.h>

int main() {
    float a = 15;
    float b = 4 ;

    printf("Soma: %f\n", a + b);
    printf("Subtracao: %f\n", a - b);
    printf("Multiplicacao: %f\n", a * b);
    printf("Divisao: %f\n", a / b);
    printf("Resto da divisao: %f\n", a - ((int)(a / b) * b)); 
    return 0;
}