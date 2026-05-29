#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    int i = 0;
    int espaços;
    char texto [100];

    printf("Digite um texto: ");
    fgets(texto, 100, stdin);

    for (i = 0; texto[i] != '\0'; i++)
    {
        if (texto[i] == ' ')
        {
            espaços++;
        }
    }
    printf("Espaços encontrados: %d \n", espaços);
    
return 0;
}