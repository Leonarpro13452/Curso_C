void CalcularMedia(float n1, float n2, float n3, float *media) {
    *media = (n1 + n2 + n3) / 3;
}
#include <stdio.h>
int main() {
    float n1, n2, n3, media;
    printf("Digite a primeira nota:\n");
    scanf("%f", &n1);
    printf("Digite a segunda nota:\n");
    scanf("%f", &n2);
    printf("Digite a terceira nota:\n");
    scanf("%f", &n3);
    CalcularMedia(n1, n2, n3, &media);
    printf("A media das notas e: %.2f\n", media);
    return 0;
}