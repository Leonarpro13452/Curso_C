void quadrado(int numero) {
    printf("O quadrado de %d e %d\n", numero, numero * numero);
}

#include <stdio.h>
int main() {
    int num;
    printf("Digite um numero:\n");
    scanf("%d", &num);
    quadrado(num);
    return 0;
}