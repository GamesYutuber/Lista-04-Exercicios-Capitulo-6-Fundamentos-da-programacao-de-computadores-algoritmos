#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Multiplicacao de Vetores de Mesmo Indice ===\n\n");
        
        int vetor1[10];
        int vetor2[10];
        int vetor_resultado[10];

        printf("--- Preenchimento do Primeiro Vetor (10 elementos) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &vetor1[i]);
        }

        printf("\n--- Preenchimento do Segundo Vetor (10 elementos) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &vetor2[i]);
        }

        for (int i = 0; i < 10; i++) {
            vetor_resultado[i] = vetor1[i] * vetor2[i];
        }

        printf("\n--- Vetor Resultante (Multiplicacao) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("%d ", vetor_resultado[i]);
        }
        printf("\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}