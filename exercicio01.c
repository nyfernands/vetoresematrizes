#include <stdio.h>

#define TAM 10

void lerVetor (int v[], int n) {
    for (int i = 0; i < n; i++){
        printf("digite o numero %d: ", i + 1);
        scanf ("%d", &v[i]);
    }
}

void imprimirVetor (int v[], int n){
    printf ("\nVetor: ");
    for (int i = 0; i<n; i++){
        printf("%d ", v[i]);
    }
    printf("\n"); // pula linha no final para nao ficar grudada
}

int encontrarMaior (int v[], int n, int *posicao) {
    int maior = v[0];
    *posicao = 0;

    for (int i=1; i<n; i++){
        if (v[i]> maior){
            maior = v[i];
            *posicao = i;
        }
    }
    return maior;
}

int main (){
// declaracao de variaveis
    int vetor[TAM];
    int maior, posicao;

    //entrada de dados
    lerVetor (vetor, TAM);
    imprimirVetor (vetor, TAM);

    //processamento
    maior= encontrarMaior (vetor, TAM, &posicao);

    //saida
    printf("maior elemento: %d\n", maior);
    printf("posicao (indice): %d\n", posicao);

    return 0;
}
