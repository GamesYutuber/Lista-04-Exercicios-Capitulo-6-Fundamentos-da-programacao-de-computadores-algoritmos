#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Analise de Multiplos ===\n\n");
        
        int numeros[7];

        for (int i = 0; i < 7; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &numeros[i]);
        }

        printf("\n--- Multiplos de 2 ---\n");
        int tem_multiplo_2 = 0;
        for (int i = 0; i < 7; i++) {
            if (numeros[i] % 2 == 0) {
                printf("%d ", numeros[i]);
                tem_multiplo_2 = 1;
            }
        }
        if (!tem_multiplo_2) {
            printf("Nenhum multiplo de 2 encontrado.");
        }
        printf("\n");

        printf("\n--- Multiplos de 3 ---\n");
        int tem_multiplo_3 = 0;
        for (int i = 0; i < 7; i++) {
            if (numeros[i] % 3 == 0) {
                printf("%d ", numeros[i]);
                tem_multiplo_3 = 1;
            }
        }
        if (!tem_multiplo_3) {
            printf("Nenhum multiplo de 3 encontrado.");
        }
        printf("\n");

        printf("\n--- Multiplos de 2 e de 3 ---\n");
        int tem_ambos = 0;
        for (int i = 0; i < 7; i++) {
            if (numeros[i] % 2 == 0 && numeros[i] % 3 == 0) {
                printf("%d ", numeros[i]);
                tem_ambos = 1;
            }
        }
        if (!tem_ambos) {
            printf("Nenhum numero multiplo de ambos encontrado.");
        }
        printf("\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}