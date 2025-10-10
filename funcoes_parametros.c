#include <stdio.h>

/*
    Os parâmetros em uma função são valores ou variáveis passadas para a função no momento em que ela é chamada. Eles servem para fornecer à função os dados necessários para realizar seu trabalho.
*/
void soma(int a, int b) {
    int resultado = a + b;
    printf("%d", resultado);
}

int main(){
    soma(25, 15);

    return 0;
}