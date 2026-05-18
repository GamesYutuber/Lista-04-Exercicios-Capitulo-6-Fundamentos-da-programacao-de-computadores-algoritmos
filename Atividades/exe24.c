#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Analisador de Elementos Repetidos ===\n\n");
        
        int A[10];
        int ja_contado[10] = {0};
        int i, j, contagem;

        for (i = 0; i < 10; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &A[i]);
        }

        system("cls");
        printf("=== RELATORIO DE NUMEROS REPETIDOS ===\n\n");

        for (i = 0; i < 10; i++) {
            if (ja_contado[i] == 1) {
                continue;
            }

            contagem = 1;
            for (j = i + 1; j < 10; j++) {
                if (A[i] == A[j]) {
                    contagem++;
                    ja_contado[j] = 1;
                }
            }

            if (contagem > 1) {
                printf("o numero %d aparece %d vezes;\n", A[i], contagem);
            }
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}