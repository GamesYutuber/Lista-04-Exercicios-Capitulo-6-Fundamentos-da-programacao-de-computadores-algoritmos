#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Filtragem de Numeros Positivos ===\n\n");
        
        int numeros[10];
        int tem_positivo = 0;

        for (int i = 0; i < 10; i++) {
            printf("Digite o %do numero inteiro: ", i + 1);
            scanf("%d", &numeros[i]);
        }

        printf("\n--- Numeros Positivos Digitados ---\n");
        for (int i = 0; i < 10; i++) {
            if (numeros[i] > 0) {
                printf("%d ", numeros[i]);
                tem_positivo = 1;
            }
        }

        if (!tem_positivo) {
            printf("Nenhum numero positivo foi digitado.");
        }
        printf("\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}