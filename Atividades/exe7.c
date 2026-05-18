#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Preenchimento Ordenado de Vetor (Crescente) ===\n\n");
        
        int vetor[8];
        int i, j, atual, posicao;

        for (i = 0; i < 8; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &atual);

            posicao = i;
            while (posicao > 0 && vetor[posicao - 1] > atual) {
                posicao--;
            }

            for (j = i; j > posicao; j--) {
                vetor[j] = vetor[j - 1];
            }

            vetor[posicao] = atual;
        }

        printf("\n--- Vetor Armazenado (Crescente) ---\n[ ");
        for (i = 0; i < 8; i++) {
            printf("%d ", vetor[i]);
        }
        printf("]\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}