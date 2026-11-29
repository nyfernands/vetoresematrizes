#include <stdio.h>

#define TAM 10

//funcoes

void lerVetor(int v[], int n){
    for (int i = 0; i < n; i++){
        printf("digite o numero %d: ", i+1);
        scanf("%d", &v[i]);
    }
}

void zerarNegativos (int v[], int n){
    for (int i = 0; i < n; i++){
        if (v[i]<0){
            v[i] = 0;
        }
    }
}

void imprimirVetor(int v[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main(){

    // declaracao
    int vetor[TAM];

    lerVetor(vetor, TAM);

    printf("\nVetor original: ");
    imprimirVetor(vetor, TAM);

    zerarNegativos(vetor, TAM);

    printf("Vetor sem negativos: ");
    imprimirVetor(vetor, TAM);

    return 0;

}
