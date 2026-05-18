#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Uniao e Ordenacao Decrescente de Vetores ===\n\n");
        
        int vetor1[10];
        int vetor2[10];
        int vetor_resultado[20];

        printf("--- Preenchimento do Primeiro Vetor (10 elementos) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &vetor1[i]);
            vetor_resultado[i] = vetor1[i];
        }

        printf("\n--- Preenchimento do Segundo Vetor (10 elementos) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &vetor2[i]);
            vetor_resultado[i + 10] = vetor2[i];
        }

        for (int i = 0; i < 20 - 1; i++) {
            for (int j = 0; j < 20 - i - 1; j++) {
                if (vetor_resultado[j] < vetor_resultado[j + 1]) {
                    int aux = vetor_resultado[j];
                    vetor_resultado[j] = vetor_resultado[j + 1];
                    vetor_resultado[j + 1] = aux;
                }
            }
        }

        printf("\n--- Vetor Resultante Ordenado (Decrescente) ---\n");
        for (int i = 0; i < 20; i++) {
            printf("%d ", vetor_resultado[i]);
        }
        printf("\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}