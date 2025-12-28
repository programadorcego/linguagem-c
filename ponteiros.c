#include <stdio.h>

int main()
{
    int idade = 35;
    int* ponteiro = &idade;
    printf("%p\n", ponteiro);
    printf("%d", *ponteiro);

    return 0;
}