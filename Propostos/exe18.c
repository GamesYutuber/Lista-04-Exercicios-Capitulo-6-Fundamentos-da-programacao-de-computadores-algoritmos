#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Maior e Menor Elemento de um Vetor ===\n\n");
        
        float numeros[15];
        float maior, menor;
        int pos_maior = 0;
        int pos_menor = 0;

        for (int i = 0; i < 15; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%f", &numeros[i]);
        }

        maior = numeros[0];
        menor = numeros[0];

        for (int i = 1; i < 15; i++) {
            if (numeros[i] > maior) {
                maior = numeros[i];
                pos_maior = i;
            }
            if (numeros[i] < menor) {
                menor = numeros[i];
                pos_menor = i;
            }
        }

        printf("\n--- Resultados ---\n");
        printf("Maior numero: %.2f (Posicao/Indice: %d)\n", maior, pos_maior);
        printf("Menor numero: %.2f (Posicao/Indice: %d)\n", menor, pos_menor);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}