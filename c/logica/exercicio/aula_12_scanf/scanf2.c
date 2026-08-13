#include <stdio.h>
#include <string.h>

int main()
{
    char nome[50];

    printf("Digite uma frase: ");
    fgets(nome, 50, stdin);

    nome[strcspn(nome, "\n")] = '\0';

    for (int i = 0; nome[i] != '\0'; i++)
    {
        printf("%c\n", nome[i]);
    }

    return 0;
}