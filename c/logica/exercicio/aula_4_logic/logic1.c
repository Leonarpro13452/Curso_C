#include <stdio.h> 

int main() {
    int idade;
    int carteira;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Possui carteira de motorista? (1 para sim, 0 para nao): ");
    scanf("%d", &carteira);

    if (idade >= 18 && carteira == 1) {
        printf("Voce pode dirigir.\n");
    } else {
        printf("Voce nao pode dirigir.\n");
    }
    return 0;
}