#include <stdio.h>

#define TAM 10

void lerVetor(int v[], int n, char nome){
    for (int i = 0; i < n ; i++){
        printf("Digite %c[%d]: ", nome, i);
        scanf("%d", &v[i]);
    }
}

void subtrairVetores(int a[], int b[], int c[], int n){
    for (int i = 0; i < n; i++){
        c[i] = a[i] - b[i];
    }
}

void imprimirVetor(int v[], int n){
    for (int i = 0; i < n; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main(){
    int A[TAM], B[TAM], C[TAM];

    lerVetor(A, TAM, 'A');
    lerVetor(B, TAM, 'B');

    subtrairVetores(A, B, C, TAM);

    printf("\nArray C = A - B: ");
    imprimirVetor(C, TAM);

    return 0;

}
