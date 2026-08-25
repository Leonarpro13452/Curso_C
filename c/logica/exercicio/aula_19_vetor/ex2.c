#include <stdio.h>

int main () {
    int numero[5] = {10, 32, 23, 44, 53}; 
    int numeroBusca;
    int encontrou = 0;

    printf("Digite um numero: ");
    scanf("%d", &numeroBusca);

    for (int j = 0; j < 5; j++) {
        if (numero[j] == numeroBusca) {
            printf("O numero %d esta no vetor na posicao %d.\n", numeroBusca, j);
            encontrou = 1;
        }
    }
    if (!encontrou) {
        printf("O numero %d nao esta no vetor.\n", numeroBusca);
    }
    return 0;
}