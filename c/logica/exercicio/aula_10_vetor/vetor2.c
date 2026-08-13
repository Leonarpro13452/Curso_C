#include <stdio.h>
int main() {
    int vetor[5];
    int i;
    int soma = 0;

    printf("Digite 5 notas:\n");
    for (i = 0; i < 5; i++) 
    {
        printf("Nota %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("A media das notas digitadas e:\n");
    for (i = 0; i < 5; i++) 
    {
        soma += vetor[i];
    }
    double media = (double)soma / 5;
    printf("%.2f\n", media);

    return 0;
}