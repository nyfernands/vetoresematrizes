#include <stdio.h>

#define ALUNO 15

//funcoes
void lerNotas (float v[], int n){
    for (int i = 0; i < n; i++){
        printf("digite a nota do %do aluno: ", i + 1);
        scanf("%f", &v[i]);
    }
}

float media (float v[], int n){
    float soma = 0;
    float media;
    for (int i = 0; i< n; i++){
        soma += v[i];
    }

    return soma/n;
}

int main(){
    // declaracao de variaveis
    float notas[ALUNO];
    float mediaNotas;

    lerNotas(notas, ALUNO);
    mediaNotas = media(notas, ALUNO);

    printf("\nA medias dos alunos e : %.2f\n", mediaNotas);

    return 0;
}


