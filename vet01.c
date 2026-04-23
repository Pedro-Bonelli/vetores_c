#include <stdio.h>

int main(){
    int R[10], S[10], X[20], Y[10];
    int somaR = 0, somaS = 0;

    for (int i = 0; i < 10; i++){
        printf("Digite um valor para R: ");
        scanf("%d", &R[i]);

        somaR = somaR + R[i];
    }

    for (int i = 0; i < 10; i++){
        printf("Digite um valor para S: ");
        scanf("%d", &S[i]);

        somaS = somaS + S[i];
    }

    printf("Soma de R: %d\n", somaR);
    printf("Soma de S: %d", somaS);

    for (int i = 0; i < 10; i++){
        X[i] = R[i];
        X[i + 10] = S[i];
    }

    for (int i = 0; i < 10; i++){
        Y[i] = R[i] * S[i];
    }

    for (int i = 0; i < 20; i++){
        printf("X: %d", X[i]);
        printf("Y: %d", Y[i]);
    }

}