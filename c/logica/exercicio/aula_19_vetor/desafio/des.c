#include <stdio.h>

int main() {
    int numeros[6];
    int maior;
    int menor;
    int soma = 0;
    int media = 0;
    int pares = 0;
    int impares = 0;

    printf("Digite 6 numeros:\n");
    for (int i = 0; i < 6; i++) 
    {
        scanf("%d", &numeros[i]);
    }
    maior = numeros[0];
    menor = numeros[0];

    for (int i = 1; i < 6; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
        }
        if (numeros[i] < menor) {
            menor = numeros[i];
        }
    }
    for (int i = 0; i < 6; i++) {
        if (numeros[i] % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
    }
    for (int i = 0; i < 6; i++) {
        soma += numeros[i];
    }
    media = soma / 6;

    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Media: %d\n", media);
    printf("Pares: %d\n", pares);
    printf("Impares: %d\n", impares);

    return 0;
}