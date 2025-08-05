#include <stdio.h>

int main() {
    // Estrutura condicional é uma forma de controle de fluxo que permite ao programa verificar se uma condição é verdadeira ou falsa, e então decidir o que fazer.

    float nota;
    printf("Informe a nota: ");
    scanf("%f", &nota);

    if(nota >= 6) {
        printf("Aprovado");
    } else {
        printf("Reprovado");
    }

    return 0;
}