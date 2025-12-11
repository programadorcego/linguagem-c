#include <stdio.h>

int main() {
    /*
     * \ torna um caractere especial em uma string.
     * \n Quebra de linha
     * \t tab
     * \0 nulo
     */
    char texto[] = "então ele disse, \"bom dia\"";
    printf("%s\n", texto);

    char texto2[] = "o caractere \\ é conhecido como \'barra invertida\'";
    printf("%s\n", texto2);

    return 0;
}