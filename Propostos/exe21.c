#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Substituicao de Valores Nulos (0) ===\n\n");
        
        int vetor_original[10];
        int vetor_resultado[10];

        for (int i = 0; i < 10; i++) {
            printf("Digite o %do numero inteiro: ", i + 1);
            scanf("%d", &vetor_original[i]);

            // Se o valor for nulo (zero), substitui por 1 no segundo vetor
            if (vetor_original[i] == 0) {
                vetor_resultado[i] = 1;
            } else {
                vetor_resultado[i] = vetor_original[i];
            }
        }

        printf("\n--- Vetor Original ---\n");
        for (int i = 0; i < 10; i++) {
            printf("%d ", vetor_original[i]);
        }
        printf("\n");

        printf("\n--- Vetor Resultado (Nulos substituidos por 1) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("%d ", vetor_resultado[i]);
        }
        printf("\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}