#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Intercalacao de Dois Vetores ===\n\n");
        
        int vetor1[10];
        int vetor2[10];
        int vetor_resultante[20];
        int i;

        printf("--- Preenchimento do Vetor 1 ---\n");
        for (i = 0; i < 10; i++) {
            printf("Digite o elemento %d do Vetor 1: ", i + 1);
            scanf("%d", &vetor1[i]);
        }

        printf("\n--- Preenchimento do Vetor 2 ---\n");
        for (i = 0; i < 10; i++) {
            printf("Digite o elemento %d do Vetor 2: ", i + 1);
            scanf("%d", &vetor2[i]);
        }

        for (i = 0; i < 10; i++) {
            vetor_resultante[2 * i] = vetor1[i];
            vetor_resultante[(2 * i) + 1] = vetor2[i];
        }

        system("cls");
        printf("=== RESULTADO DA INTERCALACAO ===\n\n");

        printf("Vetor 1:\n[ ");
        for (i = 0; i < 10; i++) {
            printf("%d ", vetor1[i]);
        }
        printf("]\n\n");

        printf("Vetor 2:\n[ ");
        for (i = 0; i < 10; i++) {
            printf("%d ", vetor2[i]);
        }
        printf("]\n\n");

        printf("Vetor Resultante (Intercalado):\n[ ");
        for (i = 0; i < 20; i++) {
            printf("%d ", vetor_resultante[i]);
        }
        printf("]\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}