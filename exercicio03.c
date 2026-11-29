#include <stdio.h>

#define TAM 10

//funcoes
void lerVetor (int v[], int n) {
    for (int i = 0; i < n; i++){
        printf("digite o numero %d: ", i + 1);
        scanf ("%d", &v[i]);
    }
}

int contarPares (int v[], int n){
    int qtd= 0;
    for (int i = 0; i<n; i++){
        if (v[i]% 2== 0){
            qtd++;
        }
    }
    return qtd;
}

int main(){
    int vetor[TAM];
    int qtdPares;

    lerVetor(vetor, TAM);
    qtdPares = contarPares(vetor, TAM);

    printf("\nQuantidade de valores pares : %d\n", qtdPares);

    return 0;
}
