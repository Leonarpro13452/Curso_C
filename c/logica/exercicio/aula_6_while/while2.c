#include <stdio.h>

int main() {
    int num;
    int x = 1;

    printf("Digite um numero: ");
    scanf("%d", &num);

    while (x <= num) 
    {
        printf("%d\n", x);
        x++;
    }
    return 0;
}