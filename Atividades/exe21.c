#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Processamento de Vetores com Buffer Limitado ===\n\n");
        
        int conjunto[15];
        int P[5];
        int I[5];
        int qtd_p = 0;
        int qtd_i = 0;
        int i;

        for (i = 0; i < 15; i++) {
            printf("Digite o %d o valor inteiro: ", i + 1);
            scanf("%d", &conjunto[i]);
        }

        printf("\n=== PROCESSAMENTO DOS DADOS ===\n\n");

        for (i = 0; i < 15; i++) {
            if (conjunto[i] % 2 == 0) {
                P[qtd_p] = conjunto[i];
                qtd_p++;

                if (qtd_p == 5) {
                    printf("Vetor P (Pares) cheio! Conteudo: [ ");
                    for (int j = 0; j < 5; j++) {
                        printf("%d ", P[j]);
                    }
                    printf("]\n");
                    qtd_p = 0;
                }
            } else {
                I[qtd_i] = conjunto[i];
                qtd_i++;

                if (qtd_i == 5) {
                    printf("Vetor I (Impares) cheio! Conteudo: [ ");
                    for (int j = 0; j < 5; j++) {
                        printf("%d ", I[j]);
                    }
                    printf("]\n");
                    qtd_i = 0;
                }
            }
        }

        printf("\n=== CONTEUDO RESTANTE NOS VETORES ===\n\n");

        printf("Restante no Vetor P (Pares): ");
        if (qtd_p > 0) {
            printf("[ ");
            for (i = 0; i < qtd_p; i++) {
                printf("%d ", P[i]);
            }
            printf("]\n");
        } else {
            printf("Vazio (nenhum elemento sobrou)\n");
        }

        printf("Restante no Vetor I (Impares): ");
        if (qtd_i > 0) {
            printf("[ ");
            for (i = 0; i < qtd_i; i++) {
                printf("%d ", I[i]);
            }
            printf("]\n");
        } else {
            printf("Vazio (nenhum elemento sobrou)\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}