#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Analisador de Divisores entre Vetores ===\n\n");
        
        int num[10];
        int divis[5];
        int i, j, encontrou_divisor;

        printf("--- Entrada de dados para o Vetor de Numeros (10 elementos) ---\n");
        for (i = 0; i < 10; i++) {
            printf("Digite o %d o numero: ", i + 1);
            scanf("%d", &num[i]);
        }

        printf("\n--- Entrada de dados para o Vetor de Divisores (5 elementos) ---\n");
        for (i = 0; i < 5; i++) {
            printf("Digite o %d o divisor: ", i + 1);
            scanf("%d", &divis[i]);
        }

        system("cls");
        printf("=== RESULTADO DA ANALISE ===\n\n");

        for (i = 0; i < 10; i++) {
            printf("Numero %d\n", num[i]);
            encontrou_divisor = 0;

            for (j = 0; j < 5; j++) {
                if (divis[j] != 0 && num[i] % divis[j] == 0) {
                    printf("Divisivel por %d na posicao %d\n", divis[j], j + 1);
                    encontrou_divisor = 1;
                }
            }

            if (!encontrou_divisor) {
                printf("Nao possui divisores no segundo vetor\n");
            }
            printf("\n");
        }

        printf("Deseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}