#include <stdio.h>

/*
    O retorno de função é o valor que uma função entrega ao código que a chamou depois que ela termina sua execução.
*/
int soma(int a, int b) {
    int resultado = a + b;
    return resultado;
}

int main(){
    int numero = soma(5, 7);
    printf("%d", numero);

    return 0;
}