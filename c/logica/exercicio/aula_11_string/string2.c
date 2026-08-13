#include <stdio.h>
int main() {
    char nome[50];
    printf("Digite seu nome: ");
    scanf("%s", nome);
    for (int i=0; i < 50 && nome[i] != '\0'; i++) {
        printf("%c\n", nome[i]);
    }
    return 0;
}