#include <stdio.h>

int main()
{
    int numeros[5] = {1, 2, 3, 4, 5};
    int tamanho = sizeof(numeros) / sizeof(numeros[0]);
    int i;

    for(i = 0; i < tamanho; i++) {
        printf("%d\n", numeros[i]);
    }

    return 0;
}