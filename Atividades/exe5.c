#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Operacoes com Vetores (X e Y) ===\n\n");
        
        int X[10];
        int Y[10];
        int uniao[20];
        int diferenca[10];
        int soma[10];
        int produto[10];
        int interseccao[10];
        
        int qtd_uniao = 0;
        int qtd_diferenca = 0;
        int qtd_interseccao = 0;
        int i, j, existe;

        printf("--- Entrada de dados para o Vetor X ---\n");
        for (i = 0; i < 10; i++) {
            printf("Digite o %d o elemento de X: ", i + 1);
            scanf("%d", &X[i]);
        }

        printf("\n--- Entrada de dados para o Vetor Y ---\n");
        for (i = 0; i < 10; i++) {
            printf("Digite o %d o elemento de Y: ", i + 1);
            scanf("%d", &Y[i]);
        }

        for (i = 0; i < 10; i++) {
            existe = 0;
            for (j = 0; j < qtd_uniao; j++) {
                if (uniao[j] == X[i]) {
                    existe = 1;
                    break;
                }
            }
            if (!existe) {
                uniao[qtd_uniao] = X[i];
                qtd_uniao++;
            }
        }
        for (i = 0; i < 10; i++) {
            existe = 0;
            for (j = 0; j < qtd_uniao; j++) {
                if (uniao[j] == Y[i]) {
                    existe = 1;
                    break;
                }
            }
            if (!existe) {
                uniao[qtd_uniao] = Y[i];
                qtd_uniao++;
            }
        }

        for (i = 0; i < 10; i++) {
            existe = 0;
            for (j = 0; j < 10; j++) {
                if (X[i] == Y[j]) {
                    existe = 1;
                    break;
                }
            }
            if (!existe) {
                int repetido = 0;
                for (j = 0; j < qtd_diferenca; j++) {
                    if (diferenca[j] == X[i]) {
                        repetido = 1;
                        break;
                    }
                }
                if (!repetido) {
                    diferenca[qtd_diferenca] = X[i];
                    qtd_diferenca++;
                }
            }
        }

        for (i = 0; i < 10; i++) {
            soma[i] = X[i] + Y[i];
        }

        for (i = 0; i < 10; i++) {
            produto[i] = X[i] * Y[i];
        }

        for (i = 0; i < 10; i++) {
            for (j = 0; j < 10; j++) {
                if (X[i] == Y[j]) {
                    int repetido = 0;
                    for (int k = 0; k < qtd_interseccao; k++) {
                        if (interseccao[k] == X[i]) {
                            repetido = 1;
                            break;
                        }
                    }
                    if (!repetido) {
                        interseccao[qtd_interseccao] = X[i];
                        qtd_interseccao++;
                    }
                    break;
                }
            }
        }

        system("cls");
        printf("=== RESULTADOS DAS OPERACOES ===\n\n");

        printf("Vetor X: ");
        for (i = 0; i < 10; i++) printf("%d ", X[i]);
        
        printf("\nVetor Y: ");
        for (i = 0; i < 10; i++) printf("%d ", Y[i]);

        printf("\n\n1. Uniao (X U Y): ");
        for (i = 0; i < qtd_uniao; i++) printf("%d ", uniao[i]);

        printf("\n2. Diferenca (X - Y): ");
        for (i = 0; i < qtd_diferenca; i++) printf("%d ", diferenca[i]);

        printf("\n3. Soma (X + Y): ");
        for (i = 0; i < 10; i++) printf("%d ", soma[i]);

        printf("\n4. Produto (X * Y): ");
        for (i = 0; i < 10; i++) printf("%d ", produto[i]);

        printf("\n5. Interseccao (X n Y): ");
        for (i = 0; i < qtd_interseccao; i++) printf("%d ", interseccao[i]);
        printf("\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}