#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    char Observacao [100];

    printf("Digite uma observação: ");
    fgets(Observacao, 100, stdin);

    if (strlen(Observacao) >= 20)
    {
        printf("Texto longo !");
    }else{
        printf("Texto curto !");
    }
    
return 0;
}