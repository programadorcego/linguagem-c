#include <stdio.h>

int main()
{
    float media, soma, notas[4];
    int i;
    soma = 0;

    for(i = 0; i < 4; i++) {
        printf("Informe a nota %d:", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    media = soma / 4;
    printf("A média é %f\n", media);

    return 0;
}