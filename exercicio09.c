#include <stdio.h>

#define TAM 5

void lerVetor(float v[], int n){
    for (int i = 0; i < n; i++){
        printf("digite o numero %d: ", i+1);
        scanf("%f", &v[i]);
    }
}

void imprimirDireto (float v[], int n){
    for (int i = 0; i < n; i++){
            printf("%.2f ", v[i]);
    }
    printf("\n");
}

void imprimirInverso(float v[], int n){
    for (int i = n - 1; i >= 0; i--){
        printf("%.2f ", v[i]);
    }
    printf("\n");
}

int main(){
    //declarar variaveis
    float vetor[TAM];
    int codigo;

    //entrada
    lerVetor(vetor, TAM);

    printf("\nDigite o codigo (0 = sair, 1 = direta, 2 = inversa): ");
    scanf("%d", &codigo);

    //processamento
    if (codigo == 0){
        printf("programa finalizado!");
    }else if (codigo == 1){
            printf("Vetor na ordem direta: ");
            imprimirDireto(vetor, TAM);
            }else if (codigo ==2){
                    printf("vetor na ordem inversa: ");
                    imprimirInverso(vetor, TAM);
                    }else{
                        printf("codigo invalido!");
                        }

    return 0;

}
