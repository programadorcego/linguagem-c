#include <stdio.h>

int main() {
    char nome[30];
    printf("Informe o seu nome: ");
    //scanf("%s", &nome);
    fgets(nome, sizeof(nome), stdin);
    printf("Olá, %s, seja bem-vindo(a)!", nome);
    
    return 0;
}