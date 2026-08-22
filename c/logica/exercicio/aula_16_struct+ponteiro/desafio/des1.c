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
void aumentarEstoque(struct Produto *p, int quantidade)
{
    p->quantidade += quantidade;
}
void aplicarDesconto(struct Produto *p, float percentual)
{
    p->preco -= p->preco * (percentual / 100);
}
int main()
{
    struct Produto produto;

    cadastrarProduto(&produto);

    int quantidade;
    printf("Digite a quantidade a ser adicionada ao estoque: ");
    scanf("%d", &quantidade);
    aumentarEstoque(&produto, quantidade);

    float percentual;
    printf("Digite o percentual de desconto a ser aplicado: ");
    scanf("%f", &percentual);
    aplicarDesconto(&produto, percentual);

    printf("Produto atualizado:\n");
    printf("Nome: %s\n", produto.nome);
    printf("Preco: %.2f\n", produto.preco);
    printf("Quantidade: %d\n", produto.quantidade);

    return 0;
}