#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Leitura e Exibicao de Vetor Real ===\n\n");
        
        float vetor[5];
        int codigo;
        int i;

        for (i = 0; i < 5; i++) {
            printf("Digite o %d o numero real: ", i + 1);
            scanf("%f", &vetor[i]);
        }

        printf("\n--- Codigos de Operacao ---\n");
        printf("0 - Finalizar o programa\n");
        printf("1 - Mostrar o vetor na ordem direta\n");
        printf("2 - Mostrar o vetor na ordem inversa\n");
        printf("\nDigite o codigo desejado: ");
        scanf("%d", &codigo);

        printf("\n");
        if (codigo == 1) {
            printf("Vetor na ordem direta: [ ");
            for (i = 0; i < 5; i++) {
                printf("%.2f ", vetor[i]);
            }
            printf("]\n");
        } 
        else if (codigo == 2) {
            printf("Vetor na ordem inversa: [ ");
            for (i = 4; i >= 0; i--) {
                printf("%.2f ", vetor[i]);
            }
            printf("]\n");
        } 
        else if (codigo == 0) {
            printf("Programa finalizado pelo codigo 0.\n");
        } 
        else {
            printf("Codigo invalido!\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}