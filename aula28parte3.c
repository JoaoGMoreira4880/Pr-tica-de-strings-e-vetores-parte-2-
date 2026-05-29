#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    int i = 0;
    char texto [100];

    printf("Digite um texto: ");
    fgets(texto, 100, stdin);

    texto[strcspn(texto, "\n")] = '\0';

    i = strlen(texto);

    if (i % 2 == 0)
    {
        printf("Quantidade par \n");
    }else{
        printf("Quantidade ímpar \n");
    }
return 0;
}