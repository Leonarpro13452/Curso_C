#include <stdio.h>
# include <string.h>
#include <ctype.h>

int main(){
    char nome[50];
    int contagem = 0;
    int contagem_a = 0;
    
    printf("Digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';

    for (int i = 0; nome[i] != '\0'; i++) {
        nome[i] = tolower(nome[i]);
    }
    for (int i = 0; nome[i] != '\0'; i++) {
        contagem++;
    }
    for (int i = 0; nome[i] != '\0'; i++) {
        if (nome[i] == 'a') {
            contagem_a++;
        }
    }
    
    printf("Quantidade de caracteres: %d\n", contagem);
    printf("Quantidade de 'a': %d\n", contagem_a);
    return 0;
}