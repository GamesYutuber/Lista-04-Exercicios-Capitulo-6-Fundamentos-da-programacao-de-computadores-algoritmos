#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Operacoes com Vetores (Pares e Impares) ===\n\n");
        
        int vetor1[10];
        int vetor2[5];
        int resultante1[10];
        int resultante2[10];
        int qtd_res1 = 0;
        int qtd_res2 = 0;
        int soma_vetor2 = 0;

        printf("--- Preenchimento do Primeiro Vetor (10 elementos) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("Digite o %d o numero: ", i + 1);
            scanf("%d", &vetor1[i]);
        }

        printf("\n--- Preenchimento do Segundo Vetor (5 elementos) ---\n");
        for (int i = 0; i < 5; i++) {
            printf("Digite o %d o numero: ", i + 1);
            scanf("%d", &vetor2[i]);
            soma_vetor2 += vetor2[i];
        }

        for (int i = 0; i < 10; i++) {
            if (vetor1[i] % 2 == 0) {
                resultante1[qtd_res1] = vetor1[i] + soma_vetor2;
                qtd_res1++;
            } else {
                int divisores = 0;
                for (int j = 0; j < 5; j++) {
                    if (vetor2[j] != 0 && vetor1[i] % vetor2[j] == 0) {
                        divisores++;
                    }
                }
                resultante2[qtd_res2] = divisores;
                qtd_res2++;
            }
        }

        printf("\n--- Primeiro Vetor Resultante (Soma dos Pares com Vetor 2) ---\n");
        if (qtd_res1 > 0) {
            for (int i = 0; i < qtd_res1; i++) {
                printf("%d ", resultante1[i]);
            }
            printf("\n");
        } else {
            printf("Nenhum numero par foi digitado no primeiro vetor.\n");
        }

        printf("\n--- Segundo Vetor Resultante (Qtd de Divisores dos Impares) ---\n");
        if (qtd_res2 > 0) {
            for (int i = 0; i < qtd_res2; i++) {
                printf("%d ", resultante2[i]);
            }
            printf("\n");
        } else {
            printf("Nenhum numero impar foi digitado no primeiro vetor.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}