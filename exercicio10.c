#include <stdio.h>

//funcoes
float lerMaior(int *vazia){
    float num, maior;

    printf("digite um numero (0 pata terminar): ");
    scanf("%f", &num);

    if (num == 0){
        *vazia = 1;
        return 0;
    }

    *vazia = 0;
    maior = num;

    while (num != 0){
        if (num > maior){
            maior = num;
        }
        printf("digite um numero (0 para terminar): ");
        scanf("%f", &num);
    }
    return maior;
}

int main(){
    float maior;
    int vazia;

    maior = lerMaior(&vazia);

    if (vazia) {
        printf("\nNenhum numero foi digitado.\n");
    }else {
        printf("\nMaior elemento: %.2f\n", maior);
    }

    return 0;

    }
