#include <stdio.h>

#define TAM 3

//funcoes

void lerMatriz (int m[][TAM], int n){
    for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++){
        printf("digite o numero (%d, %d): ", i, j);
        scanf("%d", &m[i][j]);
    }
}

void maiorValor (int m[][TAM], int n, int *posicao1, int *posicao2){
    int maior = m [0][0];
    *posicao1 = 0;
    *posicao2 = 0;

    for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++){
        if (m[i][j] > maior){
            maior = m[i][j];
            *posicao1 = i;
            *posicao2 = j;
        }
    }
}


int main(){
    //decl variavel
    int m[TAM][TAM];
    int p1, p2;

    //entrada
    lerMatriz(m, TAM);

    //processamento
    maiorValor (m, TAM, &p1, &p2);

    //saida
    printf("o maior valor esta na posicao %d %d: ", p1, p2);


    return 0;
}
