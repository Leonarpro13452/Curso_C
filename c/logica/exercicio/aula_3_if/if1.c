#include <stdio.h>

int main() 
{
    int idade;
    printf("Digite sua idade: ");
    scanf("%d", &idade);
    if (idade >= 18) {
        printf("Voce e maior de idade.\n");
    }
    printf("Fim do programa.\n");
    return 0;
}