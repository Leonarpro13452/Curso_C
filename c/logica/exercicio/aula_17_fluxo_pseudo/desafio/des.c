#include <stdio.h>

int main() {
    float nota = 0;
    printf("Digite a nota do aluno: ");
    scanf("%f", &nota);
    if (nota >= 7) {
        printf("Aluno aprovado!\n");
    } else if (nota >= 5) {
        printf("Recuperacao!\n");
    } else {
        printf("Aluno reprovado!\n");
    }
    
    return 0;
}