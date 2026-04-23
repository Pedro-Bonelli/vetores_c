#include <stdio.h>

int main(){
    float A[10] = {0}, X, M[10];

    printf("Digite um numero: ");
    scanf("%f", &X);

    for (int i = 0; i < 10; i++){
        printf("\n\nDigite um numero: ");
        scanf("%f", &A[i]);
    }

    for (int i = 0; i < 10; i++)
    {
        M[i] = X * A[i];
        printf("%.2f\t", M[i]);
    }
    
}