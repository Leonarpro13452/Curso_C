#include <stdio.h>
#include <string.h>

int main() {
    struct Pessoa {
        char nome[50];
        int idade;
        float altura;
    };

    struct Pessoa pessoa1;

    printf("Digite o nome da pessoa: ");
    fgets(pessoa1.nome, sizeof(pessoa1.nome), stdin);
    
    printf("Digite a idade da pessoa: ");
    scanf("%d", &pessoa1.idade);

    printf("Digite a altura da pessoa (em metros): ");
    scanf("%f", &pessoa1.altura);

    printf("Nome: %s\n", pessoa1.nome);
    printf("Idade: %d\n", pessoa1.idade);
    printf("Altura: %.2f\n", pessoa1.altura);

    return 0;
}