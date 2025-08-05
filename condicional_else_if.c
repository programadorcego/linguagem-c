#include <stdio.h>

int main() {
    // Permite testar várias condições diferentes.

    float nota;
    printf("Informe a nota: ");
    scanf("%f", &nota);

    if (nota >= 9) {
        printf("Excelente");
    } else if (nota >= 6) {
        printf("Bom");
    } else {
        printf("Precisa melhorar");
    }

    return 0;
}