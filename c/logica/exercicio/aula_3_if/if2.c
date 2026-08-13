#include <stdio.h>

int main() 
{
    float nota;
    printf("Digite sua nota: ");
    scanf("%f", &nota);
    if (nota >= 7.0) {
        printf("Voce foi aprovado.\n");
    } else {
        printf("Voce foi reprovado.\n");
    }
    return 0;
}