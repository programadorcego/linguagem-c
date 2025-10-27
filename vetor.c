#include <stdio.h>

int main()
{
    /*
    Vetores são usados para armazenar vários valores em uma única variável, em vez de declarar variáveis separadas para cada valor.
    Para criar um vetor, defina o tipo de dados (como int) e especifique o nome do vetor seguido por colchetes [].
    Para inserir valores, use uma lista separada por vírgulas dentro de chaves e certifique-se de que todos os valores sejam do mesmo tipo de dados.
    Para acessar um elemento de um vetor, consulte seu número de índice. Os índices de um vetor começam com 0: [0] é o primeiro elemento, [1] é o segundo elemento, e assim por diante.
    */

    int numeros[5] = {1, 2, 3, 4, 5};
    printf("%d\n", numeros[0]);
    printf("%d\n", numeros[4]);
    numeros[0] = 10;
    printf("%d", numeros[0]);

    return 0;
}