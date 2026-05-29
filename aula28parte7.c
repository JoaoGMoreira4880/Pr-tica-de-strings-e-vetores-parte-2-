#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    int i = 0;
    int meuVetor [10];
    int maior = 0;

    for (i = 0; i < 10; i++)
    {
        printf("Digite um número: ");
        scanf("%d", &meuVetor[i]);
    }
    
    maior = meuVetor[0];

    for (i = 0; meuVetor[i] != '\0'; i++)
    {
        if (meuVetor[i] > maior)
        {
            maior = meuVetor[i];
        }
    }
    printf("O maior valor entre eles é igual a: %d", maior);
    
return 0;
}