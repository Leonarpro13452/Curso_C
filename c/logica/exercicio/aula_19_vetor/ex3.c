#include <stdio.h>

int main () {
    int numero[8] = {10, 32, 23, 32, 53, 32, 10, 44};
    int numeroBusca;
    int contador = 0;

    printf("Digite um numero: ");
    scanf("%d", &numeroBusca);

    for (int j = 0; j < 8; j++) 
    {
        if (numero[j] == numeroBusca) {
            printf("O numero %d esta no vetor na posicao %d.\n", numeroBusca, j);
            contador++;
        }
    }
    if (contador == 0) 
    {
        printf("O numero %d nao esta no vetor.\n", numeroBusca);
    }

    printf("O numero %d aparece %d vezes no vetor.\n", numeroBusca, contador);
    return 0;
}