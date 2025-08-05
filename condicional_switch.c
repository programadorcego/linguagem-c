#include <stdio.h>

int main() {
    // switch é usado para comparar o valor de uma variável com vários casos fixos (como números ou caracteres).

    int opcao;
    printf("Informe a opção: ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
        printf("Continuar Jogo");
        break;

        case 2:
        printf("Novo Jogo");
        break;

        case 3:
        printf("Configurações");
        break;

        default:
        printf("Opção inválida");
    }

    return 0;
}