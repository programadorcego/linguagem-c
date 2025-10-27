#include <stdio.h>

int main()
{
    int numeros[5] = {1, 2, 3, 4, 5};
    /*int i;

    for(i = 0; i < 5; i++) {
        printf("%d\n", numeros[i]);
    }*/

    int i = 0;
    while (i < 5) {
        printf("%d\n", numeros[i]);
        i++;
    }

    return 0;
}