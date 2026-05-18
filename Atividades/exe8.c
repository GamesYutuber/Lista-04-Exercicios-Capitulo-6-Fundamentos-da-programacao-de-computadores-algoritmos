#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Juncao e Ordenacao de Vetores ===\n\n");
        
        int x[5];
        int y[5];
        int resultado[10];
        int i, j, aux;

        printf("--- Entrada de dados para o Vetor X ---\n");
        for (i = 0; i < 5; i++) {
            printf("Digite o %d o numero de X: ", i + 1);
            scanf("%d", &x[i]);
        }

        printf("\n--- Entrada de dados para o Vetor Y ---\n");
        for (i = 0; i < 5; i++) {
            printf("Digite o %d o numero de Y: ", i + 1);
            scanf("%d", &y[i]);
        }

        for (i = 0; i < 5 - 1; i++) {
            for (j = 0; j < 5 - i - 1; j++) {
                if (x[j] > x[j + 1]) {
                    aux = x[j];
                    x[j] = x[j + 1];
                    x[j + 1] = aux;
                }
            }
        }

        for (i = 0; i < 5 - 1; i++) {
            for (j = 0; j < 5 - i - 1; j++) {
                if (y[j] > y[j + 1]) {
                    aux = y[j];
                    y[j] = y[j + 1];
                    y[j + 1] = aux;
                }
            }
        }

        for (i = 0; i < 5; i++) {
            resultado[i] = x[i];
            resultado[i + 5] = y[i];
        }

        for (i = 0; i < 10 - 1; i++) {
            for (j = 0; j < 10 - i - 1; j++) {
                if (resultado[j] > resultado[j + 1]) {
                    aux = resultado[j];
                    resultado[j] = resultado[j + 1];
                    resultado[j + 1] = aux;
                }
            }
        }

        system("cls");
        printf("=== RESULTADOS ===\n\n");

        printf("Vetor X Ordenado: ");
        for (i = 0; i < 5; i++) printf("%d ", x[i]);

        printf("\nVetor Y Ordenado: ");
        for (i = 0; i < 5; i++) printf("%d ", y[i]);

        printf("\n\nVetor Resultado Ordenado:\n[ ");
        for (i = 0; i < 10; i++) {
            printf("%d ", resultado[i]);
        }
        printf("]\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}