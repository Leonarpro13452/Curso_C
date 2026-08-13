#include <stdio.h>

int main() {
    int idade;
    char nome[50];
    float altura;
    printf("Digite sua idade: ");
    scanf("%d", &idade);
    printf("Digite seu nome: ");
    scanf("%s", nome);  
    printf("Digite sua altura: ");
    scanf("%f", &altura);

    printf("Sua idade e %d\n", idade);
    printf("E daqui a 10 anos voce tera %d anos\n", idade + 10);
    printf("Seu nome e %s\n", nome);
    printf("sua altura e %.2f m\n", altura);
    return 0;
}