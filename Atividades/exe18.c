#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Estatisticas de Jogadas de Dado ===\n\n");
        
        int jogadas[20];
        int frequencia[6] = {0};
        int i;

        for (i = 0; i < 20; i++) {
            do {
                printf("Digite o resultado da jogada %d (1 a 6): ", i + 1);
                scanf("%d", &jogadas[i]);
                
                if (jogadas[i] < 1 || jogadas[i] > 6) {
                    printf("Valor invalido! O dado possui apenas faces de 1 a 6.\n");
                }
            } while (jogadas[i] < 1 || jogadas[i] > 6);

            frequencia[jogadas[i] - 1]++;
        }

        system("cls");
        printf("=== RELATORIO DE JOGADAS ===\n\n");

        printf("Numeros sorteados em ordem:\n[ ");
        for (i = 0; i < 20; i++) {
            printf("%d ", jogadas[i]);
        }
        printf("]\n\n");

        printf("Frequencia de cada face:\n");
        printf("-------------------------\n");
        for (i = 0; i < 6; i++) {
            printf("Face %d: apareceu %d vez(es)\n", i + 1, frequencia[i]);
        }
        printf("-------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}