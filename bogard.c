#include <stdio.h>
int main(){
float media, nota1, nota2, nota3, nota4;
printf("Digite respectivas notas abaixo %c.\n", 31);
printf("Matematica: "); scanf("%f", &nota1);
printf("Sua nota em matematica: %.2f\n", nota1);
printf("Lingua Portuguesa: "); scanf("%f", &nota2); 
printf("Sua nota em Lingua Portuguesa: %.2f.\n", nota2);
printf("Geografia: "); scanf("%f", &nota3);
printf("Sua nota em Geografia: %.2f.\n", nota3);
printf("Algebra: "); scanf("%f", &nota4);
printf("Sua nota em Algebra: %.2f.\n", nota4);
    media = (nota1 + nota2 + nota3 + nota4) / 4;
printf("Sua media foi: %.2f", media);
    if (media > 6.0) {printf("Parabéns!! Você foi aprovado!\n");}
    else {printf("Que pena. Aluno reprovado.\n");}
}
