#include <stdio.h>

/*
    Uma função é um bloco de código que realiza uma tarefa específica e pode ser chamado em várias partes de um programa. A principal vantagem de usar funções é a modularização do código, ou seja, dividir o programa em partes menores e mais gerenciáveis.
*/
void soma() {
    int x = 5;
    int y = 7;
    int resultado = x + y;
    printf("%d", resultado);
}

int main(){
    soma();
    soma();

    return 0;
}