#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define V 20

int main(){
    int vet[V];

    srand(time(NULL));
    for (int i = 0; i < V; i++){
        vet[i] = rand()%100;
        printf("%d\t", vet[i]);
    }

        for (int j = 19; j >= 0; j--){
            printf("%d\t", vet[j]);       
        }     
}