#include <stdio.h>

int main() {
    int a;
    int *p = &a;
    printf("Qual e o valor de a? ");
    scanf("%d", &a);
    printf("O valor de a e: %d\n", a);
    printf("O valor de a e: %d\n", *p);
    return 0;
}