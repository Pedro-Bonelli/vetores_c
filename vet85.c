#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    float temp[365], soma = 0, media, menor, maior;
    int cont = 0;

    for (int i = 0; i < 365; i++) {
        printf("Digite a temperatura do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
    }

    menor = temp[0];
    maior = temp[0];

    for (int i = 0; i < 365; i++) {
        soma += temp[i];

        if (temp[i] < menor) {
            menor = temp[i];
        }
        if (temp[i] > maior) {
            maior = temp[i];
        }
    }

    media = soma / 365;

    for (int i = 0; i < 365; i++) {
        if (temp[i] < media) {
            cont++;
        }
    }

    printf("\nMenor temperatura: %.2f", menor);
    printf("\nMaior temperatura: %.2f", maior);
    printf("\nMedia anual: %.2f", media);
    printf("\nDias com temperatura inferior a media: %d", cont);
}