#include <stdio.h>

int main() {
    int idade;
    int carteira;
    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("Possui carteira de motorista? (1 para sim, 0 para nao): ");
    scanf("%d", &carteira);

    if (idade >= 18 && carteira == 1) {
        printf("A pessoa pode dirigir.\n");
    } else {
        printf("A pessoa nao pode dirigir.\n");
    }

    return 0;
}