#include <stdio.h>

int main() {
    /*
    * int: %d ou %i
    * float: %f
    * %.Nf - Especifica a quantidade de casas decimais do float
    * double: %lf
    * %.Nlf - Especifica a quantidade de casas decimais do double
    * Char: %c
    * String: %s
    */
    int idade = 35;
    float altura = 1.6;
    printf("Eu tenho %d anos e %.2f de altura.", idade, altura);
    
    return 0;
}