#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Analisador de Numeros Pares e Impares ===\n\n");
        
        int vetor[6];
        int soma_pares = 0;
        int qtd_impares = 0;
        int i;

        for (i = 0; i < 6; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &vetor[i]);
        }

        system("cls");
        printf("=== Relatorio ===\n\n");

        printf("Os numeros pares sao:\n");
        for (i = 0; i < 6; i++) {
            if (vetor[i] % 2 == 0) {
                printf("numero %d na posicao %d\n", vetor[i], i + 1);
                soma_pares += vetor[i];
            }
        }
        printf("Soma dos pares = %d\n\n", soma_pares);

        printf("Os numeros impares sao:\n");
        for (i = 0; i < 6; i++) {
            if (vetor[i] % 2 != 0) {
                printf("numero %d na posicao %d\n", vetor[i], i + 1);
                qtd_impares++;
            }
        }
        printf("Quantidade de impares = %d\n", qtd_impares);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}