#include <stdio.h>

/*
 * O escopo de uma variável é a região do programa onde essa variável pode ser acessada.
 * Local: Variáveis declaradas dentro de uma função ou de blocos (entre { }) só existem dentro desse bloco.
 * Global: Variáveis declaradas fora de qualquer função podem ser acessadas por todas as funções do mesmo arquivo (e até por outros arquivos.
 */
void escopo_local()
{
    int x = 10;
    printf("Dentro da função: %d\n", x);
}

int x = 10;

void escopo_global()
{
    x++;
}

int main()
{
    // escopo_local();

    printf("Valor de x: %d\n", x);
    escopo_global();
    printf("Valor de x: %d\n", x);
    escopo_global();
    printf("Valor de x: %d\n", x);

    return 0;
}