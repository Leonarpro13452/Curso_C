#include <stdio.h>

int main() {
    int s;
    int correto = 1994;
    do 
    {
        printf("Digite a senha (Somente numeros): ");
        scanf("%d", &s);
        if (s == correto) {
            printf("Senha correta!\n");
        } else {
            printf("Valor invalido. Digite a senha correta.\n");
        }
    } 
    while (s != correto);
    return 0;
}