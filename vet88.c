#include <stdio.h>

int main() {
    int vet[20], novo_vet[19];
    int num, i, pos = -1;

    for (i = 0; i < 20; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &vet[i]);
    }

    printf("\nDigite um numero para buscar e remover: ");
    scanf("%d", &num);

    for (i = 0; i < 20; i++) {
        if (vet[i] == num) {
            pos = i;
            break;
        }
    }

    if (pos != -1) {
        int j = 0;
        for (i = 0; i < 20; i++) {
            if (i != pos) {
                novo_vet[j] = vet[i];
                j++;
            }
        }
        
        printf("Numero encontrado e removido. Novo vetor:\n");
        for (i = 0; i < 19; i++) {
            printf("%d ", novo_vet[i]);
        }
    } else {
        printf("O numero nao existe no vetor.");
    }
}