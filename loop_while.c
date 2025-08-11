#include <stdio.h>

int main()
{
    /*
    A estrutura while é usada quando você não sabe exatamente quantas vezes o laço deve se repetir — ou seja, é mais comum em situações em que o número de repetições depende de alguma condição dinâmica.
    Sintaxe: while (condição)
    */

    int i;
    /*printf("Informe um número inteiro");
    scanf("%d", &i);

    while (i != 10)
    {
        printf("Informe um número inteiro");
        scanf("%d", &i);
    }*/

    i = 1;
    while(i <= 5) {
        printf("Valor de i: %d\n", i);
        i++;
    }

    printf("Encerrou o loop.");

    return 0;
}