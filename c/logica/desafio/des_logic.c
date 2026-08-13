#include <stdio.h>

int main() {
    int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade <= 11 || idade >= 60) 
    {
        printf("Paga Meia.\n");
    } 
    else 
    {
        printf("Paga Inteira.\n");
    }
    return 0;
}