#include <stdio.h>

#define N 5

//funcoes
void preencherMatriz (int m[N][N]){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N; j++){
            if (i == j){
                m[i][j] = 1;
            } else {
                m[i][j] = 0;
            }
        }
    }
}

void imprimirMatriz (int m[N][N]){
    for (int i = 0; i < N; i++){
        for (int j = 0; j < N ; j++){
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
}

//funcao principal

int main(){
    //declaracao variavel
    int matriz[N][N];

    //entrada e processamento
    preencherMatriz(matriz);

    //saida
    imprimirMatriz(matriz);

    return 0;
}

