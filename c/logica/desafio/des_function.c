float somar(float a, float b) 
{
    return a + b;
}
float subtrair(float a, float b) 
{
    return a - b;
}
float multiplicar(float a, float b) 
{
    return a * b;
}
float dividir(float a, float b) 
{
    return a / b;
}
#include <stdio.h>
int main() {
    int op1;
    int continuar = 1;
    float a, b;

    while (continuar == 1)
    {
        printf("1 - Somar\n2 - Subtrair\n3 - Multiplicar\n4 - Dividir\n");
        scanf("%d", &op1);

        printf("Digite dois numeros: ");
        scanf("%f %f", &a, &b);

        switch(op1) {
            case 1:
                printf("Resultado: %.2f\n", somar(a, b));
                break;
            case 2:
                printf("Resultado: %.2f\n", subtrair(a, b));
                break;
            case 3:
                printf("Resultado: %.2f\n", multiplicar(a, b));
                break;
            case 4:
                if (b != 0) 
                {
                    printf("Resultado: %.2f\n", dividir(a, b));
                } 
                else 
                {
                    printf("Erro: Divisao por zero nao e permitida.\n");
                }
                break;
            default:
                printf("Opcao invalida.\n");
        }
        printf("Deseja realizar outra operacao? (1 - Sim, 0 - Nao): ");
        scanf("%d", &continuar);
            
    }
    printf("Programa encerrado.\n");
    return 0;
}
