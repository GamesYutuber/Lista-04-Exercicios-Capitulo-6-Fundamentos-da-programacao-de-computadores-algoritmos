#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Divisao pelo Maior Elemento do Vetor ===\n\n");
        
        int vetor_inteiro[15];
        float vetor_resultado[15];
        int maior;

        printf("--- Entrada de Dados (15 numeros inteiros) ---\n");
        for (int i = 0; i < 15; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &vetor_inteiro[i]);
        }

        maior = vetor_inteiro[0];

        for (int i = 1; i < 15; i++) {
            if (vetor_inteiro[i] > maior) {
                maior = vetor_inteiro[i];
            }
        }

        for (int i = 0; i < 15; i++) {
            vetor_resultado[i] = (float)vetor_inteiro[i] / maior;
        }

        printf("\nO maior numero do vetor e: %d\n", maior);

        printf("\n--- Vetor Original ---\n");
        for (int i = 0; i < 15; i++) {
            printf("%d ", vetor_inteiro[i]);
        }
        printf("\n");

        printf("\n--- Vetor Resultante (Apos as Divisoes) ---\n");
        for (int i = 0; i < 15; i++) {
            printf("%.2f ", vetor_resultado[i]);
        }
        printf("\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}