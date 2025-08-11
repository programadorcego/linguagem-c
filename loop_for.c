#include <stdio.h>

int main() {
    /*
    A estrutura for em C é uma estrutura de repetição (ou laço) usada para executar um bloco de código um número específico de vezes. Ela é muito útil quando você sabe de antemão quantas vezes o loop deve ser repetido.
    Sintaxe: for (inicialização; condição; incremento)
    */

    int i;
    for(i = 1; i <= 5; i++) {
        printf("Valor de i: %d\n", i);
    }

    return 0;
}