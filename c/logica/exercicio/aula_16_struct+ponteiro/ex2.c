#include <stdio.h>

struct Produto
{
    char nome[50];
    float preco;
    int quantidade;
};

void cadastrarProduto(struct Produto *p)
{
    printf("Digite o nome do produto: ");
    scanf("%s", p->nome);
    printf("Digite o preco do produto: ");
    scanf("%f", &p->preco);
    printf("Digite a quantidade do produto: ");
    scanf("%d", &p->quantidade);
}

void mostrarProduto(struct Produto *p)
{
    printf("Nome: %s\n", p->nome);
    printf("Preco: %.2f\n", p->preco);
    printf("Quantidade: %d\n", p->quantidade);
}
int main()
{
    struct Produto produto;

    cadastrarProduto(&produto);
    mostrarProduto(&produto);

    return 0;
}