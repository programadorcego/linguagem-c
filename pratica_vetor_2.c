#include <stdio.h>

int main()
{
    int numeros[5] = {3, 20, 15, 40, 37};
    int maior = numeros[0];
    int i;

    for(i = 1; i < 5; i++) {
        if (numeros[i] > maior) {
            maior = numeros[i];
        }
    }

    printf("O maior número é %d\n", maior);

    return 0;
}