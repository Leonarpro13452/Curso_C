#include <stdio.h>
#include <string.h>

struct Produto {
    char nome[50];
    int quantidade;
    float preco;
};

struct Produto produtos[5];

int main() {
    int maior = 0;
    float total = 0;
    
    for (int i = 0; i < 5; i++) 
    {
        printf("Digite o nome do produto %d: ", i + 1);
        fgets(produtos[i].nome, sizeof(produtos[i].nome), stdin);
        produtos[i].nome[strcspn(produtos[i].nome, "\n")] = 0;

        printf("Digite a quantidade %d: ", i + 1);
        scanf("%d", &produtos[i].quantidade);

        printf("Digite o preco do produto %d: ", i + 1);
        scanf("%f", &produtos[i].preco);

        getchar();
    }

    for (int i = 0; i < 5; i++) 
    {
        printf("%d |  %s | %d | %.2f\n", i + 1, produtos[i].nome, produtos[i].quantidade, produtos[i].preco);
    }
    for (int i = 0; i < 5; i++) 
    {
        if (produtos[i].preco > produtos[maior].preco) {
            maior = i;
        }
    }
    printf("O produto mais caro e: %s\n", produtos[maior].nome);

    for (int i = 0; i < 5; i++) {
        total += produtos[i].preco * produtos[i].quantidade;
    }
    printf("O valor total em estoque é: %.2f\n", total);
    return 0;
}