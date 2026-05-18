#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Filtragem de Numeros Primos ===\n\n");
        
        int vetor_original[15];
        int vetor_primos[15];
        int qtd_primos = 0;

        printf("--- Entrada de Dados (15 numeros inteiros) ---\n");
        for (int i = 0; i < 15; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &vetor_original[i]);

            // Verificacao se o numero e primo
            int eh_primo = 1; // 1 significa verdadeiro

            if (vetor_original[i] <= 1) {
                eh_primo = 0; // Numeros menores ou iguais a 1 nao sao primos
            } else {
                // Testa divisores desde 2 ate a raiz quadrada do numero (otimizacao)
                for (int j = 2; j <= sqrt(vetor_original[i]); j++) {
                    if (vetor_original[i] % j == 0) {
                        eh_primo = 0; // Encontrou um divisor, entao nao e primo
                        break;
                    }
                }
            }

            // Se for primo, armazena no vetor resultante
            if (eh_primo) {
                vetor_primos[qtd_primos] = vetor_original[i];
                qtd_primos++;
            }
        }

        printf("\n--- Vetor Original ---\n");
        for (int i = 0; i < 15; i++) {
            printf("%d ", vetor_original[i]);
        }
        printf("\n");

        printf("\n--- Vetor Resultante (Apenas Primos) ---\n");
        if (qtd_primos > 0) {
            for (int i = 0; i < qtd_primos; i++) {
                printf("%d ", vetor_primos[i]);
            }
            printf("\n\nForam encontrados %d numeros primos.\n", qtd_primos);
        } else {
            printf("Nenhum numero primo foi digitado.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}