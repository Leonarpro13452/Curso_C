#include <stdio.h>
int main() {
    char nome[50];
    int quantidade = 0;
    printf("Digite seu nome: ");
    scanf("%s", nome)
    for (int i = 0; nome[i] != '\0'; i++) {
        quantidade++;
    }
    printf("Quantidade de caracteres: %d\n", quantidade);
    return 0;
}