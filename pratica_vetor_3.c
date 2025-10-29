#include <stdio.h>

int main()
{
    int numeros[6] = {1, 2, 3, 4, 5, 6};
    int i;

    for(i = 0; i < 6; i++) {
        if (numeros[i] % 2 == 0) {
            printf("%d\n", numeros[i]);
        }
    }

    return 0;
}