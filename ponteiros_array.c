#include <stdio.h>

int main()
{
    int numeros[] = {25, 50, 75, 100};
    /*printf("%p\n", numeros);
    printf("%p\n", &numeros[0]);*/

    /**(numeros + 1) = 70;
    printf("%d\n", numeros[1]);*/

    for(int i = 0; i < 5; i++) {
        printf("%d\n", *(numeros + i));
    }

    return 0;
}