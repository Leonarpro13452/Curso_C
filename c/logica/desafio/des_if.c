#include <stdio.h>

int main() {
    float sal;
    float bonus;

    printf("Digite o valor do salario: ");
    scanf("%f", &sal);

    if (sal <= 2000) 
    {
        printf("Salario: RS %.2f\n", sal);
        bonus = sal * 0.20;
        sal = sal + bonus;
        printf("Bonus: RS %.2f\n", bonus);
        printf("Salario reajustado: RS %.2f\n", sal);
    } 
    else if (sal <= 5000) 
    {
        printf("Salario: RS %.2f\n", sal);
        bonus = sal * 0.10;
        sal = sal + bonus;
        printf("Bonus: RS %.2f\n", bonus);
        printf("Salario reajustado: RS %.2f\n", sal);
    } 
    else 
    {
        printf("Salario: RS %.2f\n", sal);
        bonus = sal * 0.05;
        sal = sal + bonus;
        printf("Bonus: RS %.2f\n", bonus);
        printf("Salario reajustado: RS %.2f\n", sal);
    }

    return 0;
}