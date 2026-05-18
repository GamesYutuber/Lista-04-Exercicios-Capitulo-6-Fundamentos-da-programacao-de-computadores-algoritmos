#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Analisador de Numeros Primos ===\n\n");
        
        int vetor[9];
        int i, j, primo;

        for (i = 0; i < 9; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &vetor[i]);
        }

        printf("\n--- Numeros Primos Encontrados ---\n");
        
        for (i = 0; i < 9; i++) {
            if (vetor[i] <= 1) {
                continue;
            }

            primo = 1; 
            for (j = 2; j * j <= vetor[i]; j++) {
                if (vetor[i] % j == 0) {
                    primo = 0;
                    break;
                }
            }

            if (primo == 1) {
                printf("Numero: %d | Posicao (Indice): %d\n", vetor[i], i);
            }
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || sizeof(resposta) == 1 && (resposta == 's' || resposta == 'S'));

    return 0;
}