#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Separacao de Pares e Impares ===\n\n");
        
        int numeros[10];
        int pares[10];
        int impares[10];
        int qtd_pares = 0;
        int qtd_impares = 0;

        for (int i = 0; i < 10; i++) {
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

        printf("\n--- Vetor de Numeros Pares ---\n");
        if (qtd_pares > 0) {
            for (int i = 0; i < qtd_pares; i++) {
                printf("%d ", pares[i]);
            }
            printf("\n");
        } else {
            printf("Nenhum numero par foi digitado.\n");
        }

        printf("\n--- Vetor de Numeros Impares ---\n");
        if (qtd_impares > 0) {
            for (int i = 0; i < qtd_impares; i++) {
                printf("%d ", impares[i]);
            }
            printf("\n");
        } else {
            printf("Nenhum numero impar foi digitado.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}