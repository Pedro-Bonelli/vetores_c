#include <stdio.h>

int main(){
    int Q[20] = {0}, menor_vet, posicao;

    for (int i = 0; i < 20; i++){
        printf("Digite um numero: ");
        scanf("%d", &Q[i]);
        while(Q[i] < 0){
            printf("Invalido. Digite novamente: ");
            scanf("%d", &Q[i]);
        }
    }

    menor_vet = Q[0];

    for (int i = 1; i < 20; i++){
        if (Q[i] < menor_vet){
            menor_vet = Q[i];
            posicao = i;
        }
    }

    printf("O maior numero e: %d, na posicao %d", menor_vet, posicao);
}