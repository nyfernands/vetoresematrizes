#include <stdio.h>

#define MAX 100

int lerN(void) {
    int n;
    do {
        printf("quantos numero deseja ler (1 a %d)? ", MAX);
        scanf("%d", &n);
    } while (n<1 || n > MAX);
    return n;
}

void lerVetor (int v[], int n) {
    for (int i=0; i< n; i++){
        do{
            printf("digite o numero %d (0 a 50): ", i + 1);
            scanf("%d", &v[i]);
        }while (v[i] < 0 || v[i] > 50);
    }
}

int filtrarImpares (int origem[], int n, int destino []){
    int qtd= 0;
    for (int i = 0; i<n; i++){
        if (origem[i]% 2!= 0){
            destino [qtd]=origem [i];
            qtd++;
        }
    }
    return qtd;
}

void imprimirVetor (int v[], int n){
    for (int i = 0; i < n; i++){
        printf("%3d ", v[i]);
        if ((i+1) % 10 == 0){
            printf("\n");
        }
    }
    if (n%10 != 0){
        printf("\n");
    }
}

int main (){
    //declaracao
    int vetor1[MAX], vetor2[MAX];
    int n, qtdImpares;

    //entrada
    n= lerN();
    lerVetor(vetor1, n);
    qtdImpares = filtrarImpares(vetor1, n, vetor2);

    //
    printf("\nVetor 1 (%d elementos):\n", n);
    imprimirVetor(vetor1, n);

    printf("\nVetor 2 - impares (%d elementos):\n", qtdImpares);
    imprimirVetor(vetor2, qtdImpares);

    return 0;
}
