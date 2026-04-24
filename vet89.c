#include <stdio.h>

int main() {
    int v1[15], v2[15];
    int cont = 0;

    for (int i = 0; i < 15; i++) {
        printf("Digite o valor %d do V1: ", i + 1);
        scanf("%d", &v1[i]);
    }

    printf("\n");

    for (int i = 0; i < 15; i++) {
        printf("Digite o valor %d do V2: ", i + 1);
        scanf("%d", &v2[i]);
    }

    for (int i = 0; i < 15; i++) {
        if (v1[i] == v2[i]) {
            cont++;
        }
    }

    printf("\nQuantidade de vezes que os vetores sao iguais na mesma posicao: %d", cont);
}