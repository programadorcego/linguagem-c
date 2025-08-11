#include <stdio.h>

int main()
{
    /*
    A estrutura do ... while semelhante ao while, com uma diferença importante: A condição é verificada depois da execução do bloco, ou seja, o código é executado pelo menos uma vez, mesmo que a condição seja falsa desde o início.
    Sintaxe: do {} while (condição);
    */

    int i = 6;

    do {
        printf("Valor de i: %d\n", i);
        i++;
    } while(i <= 5);

    return 0;
}