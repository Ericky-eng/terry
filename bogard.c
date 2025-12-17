#include <stdio.h> 
#include <stdlib.h>
#include <ctype.h>
    //testando variáveis locais e globais
        int idade0 = 3;
    int main(){
        int idade1 = 2;
        printf("Hello, world!\n");
        printf("Estudando Tabela ASCII\n");
        printf("Caractere alfanumérico: %c.\n", 01101100);
        printf("%d.\n", idade1);
        {
        int idade2 = 9;
        printf("%d.\n", idade2);
        printf("%d.", idade0);
        float media = 19;
        printf("A média é: %f.\n", media);
    }
        printf("Digite sua idade: ");
        scanf("%d", &idade0);
        printf("Sua idade é: %d.\n", idade0);
        float media = 2 + 5.9 + 7.4 + 8.6 / 4;
        printf("Sua média é: %f.\n", media);
    }
