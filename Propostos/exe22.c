#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Compactacao de Vetor (Retirando Nulos e Negativos) ===\n\n");
        
        int vetorA[10];
        int vetorB[10];
        int qtd_B = 0; 

        printf("--- Entrada de Dados (Vetor A) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("Digite o %do numero inteiro: ", i + 1);
            scanf("%d", &vetorA[i]);

            if (vetorA[i] > 0) {
                vetorB[qtd_B] = vetorA[i];
                qtd_B++;
            }
        }

        printf("\n--- Vetor A (Original) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("%d ", vetorA[i]);
        }
        printf("\n");

        printf("\n--- Vetor B (Compactado) ---\n");
        if (qtd_B > 0) {
            for (int i = 0; i < qtd_B; i++) {
                printf("%d ", vetorB[i]);
            }
            printf("\n\nTamanho final do vetor B: %d elementos.\n", qtd_B);
        } else {
            printf("O vetor B ficou vazio (todos os numeros de A eram nulos ou negativos).\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}