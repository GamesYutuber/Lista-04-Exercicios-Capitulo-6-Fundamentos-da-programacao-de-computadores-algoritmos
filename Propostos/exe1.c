#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Analise de Numeros Pares e Impares ===\n\n");
        
        int numeros[6];
        int pares[6];
        int impares[6];
        int qtd_pares = 0;
        int qtd_impares = 0;

        for (int i = 0; i < 6; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &numeros[i]);
            
            if (numeros[i] % 2 == 0) {
                pares[qtd_pares] = numeros[i];
                qtd_pares++;
            } else {
                impares[qtd_impares] = numeros[i];
                qtd_impares++;
            }
        }

        printf("\n--- Numeros Pares ---\n");
        if (qtd_pares > 0) {
            for (int i = 0; i < qtd_pares; i++) {
                printf("%d ", pares[i]);
            }
            printf("\nQuantidade de pares: %d\n", qtd_pares);
        } else {
            printf("Nenhum numero par foi digitado.\nQuantidade de pares: 0\n");
        }

        printf("\n--- Numeros Impares ---\n");
        if (qtd_impares > 0) {
            for (int i = 0; i < qtd_impares; i++) {
                printf("%d ", impares[i]);
            }
            printf("\nQuantidade de impares: %d\n", qtd_impares);
        } else {
            printf("Nenhum numero impar foi digitado.\nQuantidade de impares: 0\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}