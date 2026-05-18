#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Separador de Numeros Positivos e Negativos ===\n\n");
        
        int vetor_origem[8];
        int positivos[8];
        int negativos[8];
        int qtd_positivos = 0;
        int qtd_negativos = 0;
        int i;

        for (i = 0; i < 8; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &vetor_origem[i]);

            if (vetor_origem[i] >= 0) {
                positivos[qtd_positivos] = vetor_origem[i];
                qtd_positivos++;
            } else {
                negativos[qtd_negativos] = vetor_origem[i];
                qtd_negativos++;
            }
        }

        printf("\n--- Vetor Resultante (Positivos) ---\n");
        if (qtd_positivos > 0) {
            for (i = 0; i < qtd_positivos; i++) {
                printf("[%d] ", positivos[i]);
            }
            printf("\n");
        } else {
            printf("Nenhum numero positivo foi digitado.\n");
        }

        printf("\n--- Vetor Resultante (Negativos) ---\n");
        if (qtd_negativos > 0) {
            for (i = 0; i < qtd_negativos; i++) {
                printf("[%d] ", negativos[i]);
            }
            printf("\n");
        } else {
            printf("Nenhum numero negativo foi digitado.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}