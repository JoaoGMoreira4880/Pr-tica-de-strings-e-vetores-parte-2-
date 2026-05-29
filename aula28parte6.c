#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    int i = 0;
    int contador = 0;
    char texto [100];

    printf("Digite um texto: ");
    fgets(texto, 100, stdin);

    for (i = 0; texto[i] != '\0'; i++)
    {
        if (texto[i] == '0' || texto[i] == '1' || texto[i] == '2' || texto[i] == '3' || texto[i] == '4' || texto[i] == '5' || texto[i] == '6' || 
            texto[i] == '7' || texto[i] == '8' || texto[i] == '9')
        {
            contador++;
        }
        
    }
    
    printf("%d números digitados", contador);
return 0;
}