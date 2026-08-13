#include <stdio.h>
int main() {
    int vetor[10];
    int i;
    int soma = 0;
    int maior;
    int menor;

    printf("Digite 10 numeros:\n");
    for (i = 0; i < 10; i++) 
    {
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    menor = vetor[0];

    for (i = 0; i < 10; i++) 
    {
        if (vetor[i] < menor) 
        {
            menor = vetor[i];
        }
        if (vetor[i] > maior) 
        {
            maior = vetor[i];
        }
    }
    printf("A maior numero digitado e: %d\n", maior);
    printf("A menor numero digitado e: %d\n", menor);

    printf("A media dos numeros digitados e:\n");
    for (i = 0; i < 10; i++) 
    {
        soma += vetor[i];
    }
    double media = (double)soma / 10;
    printf("%.2f\n", media);

    return 0;
}