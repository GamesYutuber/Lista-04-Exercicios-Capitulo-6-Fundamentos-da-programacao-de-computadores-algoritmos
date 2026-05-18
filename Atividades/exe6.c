#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Ordenacao Decrescente de Vetor ===\n\n");
        
        int x[10];
        int i, j, aux;

        for (i = 0; i < 10; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &x[i]);
        }

        for (i = 0; i < 10 - 1; i++) {
            for (j = 0; j < 10 - i - 1; j++) {
                if (x[j] < x[j + 1]) {
                    aux = x[j];
                    x[j] = x[j + 1];
                    x[j + 1] = aux;
                }
            }
        }

        printf("\n--- Vetor Ordenado (Decrescente) ---\n[ ");
        for (i = 0; i < 10; i++) {
            printf("%d ", x[i]);
        }
        printf("]\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}