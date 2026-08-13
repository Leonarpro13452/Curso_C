#include <stdio.h>

int main() {
    float salario;
    float bonus;

    printf("Digite o salario: ");
    scanf("%f", &salario);

    if (salario <= 2000)
    {
        bonus = salario * 0.20;
    }
    else if (salario <= 5000)
    {
        bonus = salario * 0.10;
    }
    else
    {   
        bonus = salario * 0.05;
    }

    printf("Salario: R$ %.2f\n", salario);
    printf("Bonus: R$ %.2f\n", bonus);
    printf("Salario final: R$ %.2f\n", salario + bonus);
    return 0;
}