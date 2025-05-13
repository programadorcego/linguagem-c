#include <stdio.h>

int main() {
    /*
    + Adição
    - Subtração
    * Multiplicação
    / Divisão
    % Resto
    */
    int num1;
    int num2;

    printf("Informe o primeiro número: ");
    scanf("%d", &num1);

    printf("Informe o segundo número: ");
    scanf("%d", &num2);

    int soma = num1 + num2;
    printf("A soma de %d com %d é %d", num1, num2, soma);

    return 0;
}