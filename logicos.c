#include <stdio.h>

int main() {
    /*
|| ou lógico: verdadeiro se uma das expressões forem verdadeiras.
&& e lógico: verdadeiro se ambas as expressões forem verdadeiras
! não lógico: inverte o valor lógico da expressão
    */

    int a = 5;
    int b = 10;
    printf("%d\n", (a > 6 || b > 6)); // Retorna verdadeiro
    printf("%d\n", (a > 6 && b > 6)); // Retorna falso
    printf("%d\n", !(a > 6)); // Retorna verdadeiro

    return 0;
}