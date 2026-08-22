#include <stdio.h>
#include <string.h>

int  main() {
    struct Produto {
        char nome[50];
        int quantidade;
        float preco;
    };

    struct Produto produto1;

    printf("Digite o nome do produto: ");
    fgets(produto1.nome, sizeof(produto1.nome), stdin);
    produto1.nome[strcspn(produto1.nome, "\n")] = 0;

    printf("Digite a quantidade do produto: ");
    scanf("%d", &produto1.quantidade);

    printf("Digite o preco do produto: ");
    scanf("%f", &produto1.preco);

    printf("Produto: %s\n", produto1.nome);
    printf("Preco: %.2f\n", produto1.preco);
    printf("Quantidade: %d\n", produto1.quantidade);

    return 0;
}