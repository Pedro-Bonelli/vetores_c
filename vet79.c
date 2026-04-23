#include <stdio.h>

int main(){
    float notas[20] = {0}, soma = 0, media;
    int cont = 0;

    for (int i = 0; i < 20; i++){
        printf("\nDigite a nota:");
        scanf("%f", &notas[i]);
        while (notas[i] < 0 || notas[i] > 10){
            printf("Invalido. Digite novamente: ");
            scanf("%f", &notas[i]);
        }
    }

    for (int i = 0; i < 20; i++){
        soma += notas[i];
    }

    media = soma / 20;
    printf("A media da turma foi: %.2f pontos", media);

    for (int i = 0; i < 20; i++){
        if (notas[i] > media){
            cont++;
        }
    }

    printf("\nO numero de alunos acima da media da turma foi %d", cont);
}