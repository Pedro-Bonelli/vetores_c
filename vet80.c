#include <stdio.h>

int main(){
    int Q[20] = {0}, maior_vet, posicao;

    for (int i = 0; i < 20; i++){
        printf("Digite um numero: ");
        scanf("%d", &Q[i]);
        while(Q[i] < 0){
            printf("Invalido. Digite novamente: ");
            scanf("%d", &Q[i]);
        }
    }

    maior_vet = Q[0];

    for (int i = 1; i < 20; i++){
        if (Q[i] > maior_vet){
            maior_vet = Q[i];
            posicao = i;
        }
    }

    printf("O maior numero e: %d, na posicao %d", maior_vet, posicao);
}