#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char texto [100];

int tamanho(char texto[]){
    int tamanho = strlen(texto);
return tamanho;
}

int main(){

    int i = 0;
    
    printf("Digite um texto: ");
    fgets(texto, 100, stdin);

     texto[strcspn(texto, "\n")] = '\0';

    i = tamanho(texto);

    printf("Seu texto tem %d caracteres. \n", i);
    return 0;
}