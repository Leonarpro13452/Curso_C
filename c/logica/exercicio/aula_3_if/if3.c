#include <stdio.h>

int main() {
    int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (idade <= 12) 
    {
        printf("Voce e crianca.\n");
    } 
    else if (idade <= 17) 
    {
        printf("Voce e adolescente.\n");
    } 
    else if (idade <= 59)
    {
        printf("Voce e adulto.\n");
    } 
    else 
    {
        printf("Voce e idoso.\n");
    }
    return 0;
}