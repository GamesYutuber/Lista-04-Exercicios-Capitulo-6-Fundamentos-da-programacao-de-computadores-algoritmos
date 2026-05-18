#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Subtracao Cruzada de Vetores ===\n\n");
        
        int vetorA[5];
        int vetorB[5];
        int resultados[5];

        printf("--- Preenchimento do Vetor A (5 elementos) ---\n");
        for (int i = 0; i < 5; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &vetorA[i]);
        }

        printf("\n--- Preenchimento do Vetor B (5 elementos) ---\n");
        for (int i = 0; i < 5; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &vetorB[i]);
        }

        // Realiza as subtracoes: A[i] - B[4 - i]
        for (int i = 0; i < 5; i++) {
            resultados[i] = vetorA[i] - vetorB[4 - i];
        }

        printf("\n--- Resultados das Subtracoes ---\n");
        for (int i = 0; i < 5; i++) {
            printf("A[%d] (%d) - B[%d] (%d) = %d\n", i, vetorA[i], 4 - i, vetorB[4 - i], resultados[i]);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}