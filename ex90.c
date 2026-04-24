#include <stdio.h>

int main() {
    int vet[30], num, cont = 0;

    for (int i = 0; i < 30; i++) {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &vet[i]);
    }

    printf("\nDigite um numero para contar: ");
    scanf("%d", &num);

    for (int i = 0; i < 30; i++) {
        if (vet[i] == num) {
            cont++;
        }
    }

    printf("\nO numero %d aparece %d vezes no vetor", num, cont);
}