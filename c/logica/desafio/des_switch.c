#include <stdio.h>

int main() {
    int op;
    float num1,num2;
    int op2;

    printf("1 - Somar\n2 - Subtrair\n3 - Multiplicar\n4 - Dividir\n");
    scanf("%d", &op);

    printf("Digite dois numeros: ");
    scanf("%f %f", &num1, &num2);

    switch(op) {
        case 1:
            printf("Resultado: %f\n", num1 + num2);
            break;
        case 2:
            printf("Resultado: %f\n", num1 - num2);
            break;
        case 3:
            printf("Resultado: %f\n", num1 * num2);
            break;
        case 4:
            if (num2 != 0) 
            {
                printf("Resultado: %f\n", num1 / num2);
            } 
            else 
            {
                printf("Erro: Divisao por zero nao e permitida.\n");
            }
            break;
        default:
            printf("Opçao invalida.\n");
    }

    printf("Deseja realizar outra operacao? (1 - Sim, 0 - Nao): ");
    scanf("%d", &op2);

    switch(op2) {
        case 1:
            printf("Na proxima aula aprenderemos a repetir automaticamente!\n");
            break;
        
        default:
            printf("Programa encerrado.\n");
    }
    return 0;
}
