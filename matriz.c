#include <stdio.h>

int main()
{
    /*
     * Uma matriz é basicamente um vetor de vetores.
     Cada valor do índice do vetor será um outro vetor.
     Para definirmos uma matriz, definimos o tipo de valores, seguido do numéro de linhas entre colchetes e depois o número de colunas também entre colchetes.
     Para acessar o valor da matriz, você deve especificar o valor tanto da linha como da coluna.
    */

    int matriz[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    printf("%d", matriz[1][2]);

    return 0;
}