#include <stdio.h>

int main() {
    int op2 = 1;
    int op1 = 1;
    int op_comeco = 1;
    float num1,num2;

    while (op_comeco != 2)
    {
        printf("1 - Somar\n2 - Subtrair\n3 - Multiplicar\n4 - Dividir\n");
        scanf("%d", &op1);

        printf("Digite dois numeros: ");
        scanf("%f %f", &num1, &num2);

        switch(op1) {
            case 1:
                printf("Resultado: %.2f\n", num1 + num2);
                break;
            case 2:
                printf("Resultado: %.2f\n", num1 - num2);
                break;
            case 3:
                printf("Resultado: %.2f\n", num1 * num2);
                break;
            case 4:
                if (num2 != 0) 
                {
                    printf("Resultado: %.2f\n", num1 / num2);
                } 
                else 
                {
                    printf("Erro: Divisao por zero nao e permitida.\n");
                }
                break;
            default:
                printf("Opcao invalida.\n");
        }
        op2 = 1;
        while (op2 == 1)
        {
            printf("Deseja realizar outra operacao? (1 - Sim, 0 - Nao): ");
            scanf("%d", &op2);

            switch(op2) 
            {
                case 1:
                    op2= 0;
                    break;
                case 0:
                    op_comeco = 2;
                break;
                default:
                    printf("Opcao invalida.\n");
                    op2 = 1;
            }
        }
    }
    printf("Programa encerrado.\n");
    return 0;
}
