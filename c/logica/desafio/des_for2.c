#include <stdio.h>

int main() {
    int n;
    int resultado = 0;
    printf("Digite o valor de n: ");
    scanf("%d", &n);   
    for (int i = 1; i <= n; i++) {
        n % i == 0 ? resultado++ : resultado;
    }
    if (resultado == 2) 
    {
        printf("O numero %d e primo\n", n);
    } 
    else 
    {
        printf("O numero %d nao e primo\n", n);
    }
    return 0;
}