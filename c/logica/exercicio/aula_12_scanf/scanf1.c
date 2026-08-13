#include <stdio.h>
#include <string.h>

int main() {
    char nome[50];
    int idade;

    printf("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);

    nome[strcspn(nome, "\n")] = '\0';

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Seu nome e: %s\n", nome);
    printf("Sua idade e: %d anos\n", idade);

    return 0;
}