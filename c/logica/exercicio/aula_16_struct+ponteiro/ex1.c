#include <stdio.h>

struct Pessoa
{
    int idade;
};

void aumentarIdade(struct Pessoa *p)
{
    p->idade++;
}
int main()
{
    struct Pessoa pessoa;
    pessoa.idade = 30;

    printf("Idade antes: %d\n", pessoa.idade);
    aumentarIdade(&pessoa);
    printf("Idade depois: %d\n", pessoa.idade);

    return 0;
}
