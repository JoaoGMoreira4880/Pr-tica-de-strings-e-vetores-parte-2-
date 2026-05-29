#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    char texto [100];

    printf("Digite um texto: ");
    fgets(texto,100, stdin);

    if (strlen(texto) <= 10)
    {
        printf("Descrição pequena \n");
    }else{
        printf("Descrição grande \n");
    }
    
return 0;
}
