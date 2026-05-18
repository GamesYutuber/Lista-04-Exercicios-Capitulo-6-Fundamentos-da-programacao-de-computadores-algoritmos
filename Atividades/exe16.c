#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Processamento de Vetores (Pares e Impares) ===\n\n");
        
        int vetor1[10];
        int vetor2[5];
        int resultante_par[10];
        int resultante_impar[10];
        
        int soma_vetor2 = 0;
        int qtd_par = 0;
        int qtd_impar = 0;
        int i, resultado_soma;

        printf("--- Entrada de dados para o Primeiro Vetor (10 elementos) ---\n");
        for (i = 0; i < 10; i++) {
            printf("Digite o %d o numero: ", i + 1);
            scanf("%d", &vetor1[i]);
        }

        printf("\n--- Entrada de dados para o Segundo Vetor (5 elementos) ---\n");
        for (i = 0; i < 5; i++) {
            printf("Digite o %d o numero: ", i + 1);
            scanf("%d", &vetor2[i]);
            soma_vetor2 += vetor2[i];
        }

        for (i = 0; i < 10; i++) {
            resultado_soma = vetor1[i] + soma_vetor2;

            if (resultado_soma % 2 == 0) {
                resultante_par[qtd_par] = resultado_soma;
                qtd_par++;
            } else {
                resultante_impar[qtd_impar] = resultado_soma;
                qtd_impar++;
            }
        }

        system("cls");
        printf("=== RESULTADOS DOS VETORES RESULTANTES ===\n\n");

        printf("Vetor Resultante 1 (Apenas Pares):\n");
        if (qtd_par > 0) {
            printf("[ ");
            for (i = 0; i < qtd_par; i++) {
                printf("%d ", resultante_par[i]);
            }
            printf("]\n");
        } else {
            printf("Nenhum resultado par gerado.\n");
        }

        printf("\nVetor Resultante 2 (Apenas Impares):\n");
        if (qtd_impar > 0) {
            printf("[ ");
            for (i = 0; i < qtd_impar; i++) {
                printf("%d ", resultante_impar[i]);
            }
            printf("]\n");
        } else {
            printf("Nenhum resultado impar gerado.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}