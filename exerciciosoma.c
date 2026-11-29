#include <stdio.h>

#define TAM 10

//funcoes

void lerVetor(int v[], int n){
    for (int i = 0 ; i< n; i++){
        printf("digite o numero %d: ", i+1);
        scanf("%d", &v[i]);
    }
}

int somarVetor (int v[], int n){
    int soma = 0;
    for (int i = 0; i< n; i++){
        soma += v[i];
    }
    return soma;
}

int main(){
//declaracao
    int vetor[TAM];
    int somaValores;

    lerVetor(vetor, TAM);
    somaValores = somarVetor(vetor, TAM);

    printf("\nA soma dos valores e : %d\n", somaValores);

    return 0;
}



