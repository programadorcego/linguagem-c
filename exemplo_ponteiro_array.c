#include <stdio.h>

void dobrar(int *vetor, int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        *(vetor + i) *= 2;
    }
}

int main()
{
    int numeros[] = {25, 50, 75, 100};
    dobrar(numeros, 4);

    for(int i = 0; i < 4; i++) {
        printf("%d\n", numeros[i]);
    }

    return 0;
}