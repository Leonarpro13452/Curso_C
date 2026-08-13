#include <stdio.h>
int main() {
    int n;
    int primo = 0;

    printf("Digite o valor de n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) 
    {
        if (n % i == 0) 
        {
            primo++;
        }
    }
    if (primo == 2) 
    {
        printf("O numero %d e primo\n", n);
    } 
    else 
    {
        printf("O numero %d nao e primo\n", n);
    }
    return 0;
}