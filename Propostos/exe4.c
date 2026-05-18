#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Verificador do Numero 30 ===\n\n");
        
        int numeros[15];
        int encontrou = 0;

        for (int i = 0; i < 15; i++) {
            printf("Digite o %d o numero inteiro: ", i + 1);
            scanf("%d", &numeros[i]);
        }

        printf("\n--- Posicoes com o valor 30 ---\n");
        for (int i = 0; i < 15; i++) {
            if (numeros[i] == 30) {
                printf("Elemento 30 encontrado na posicao (indice): %d\n", i);
                encontrou = 1;
            }
        }

        if (!encontrou) {
            printf("O numero 30 nao foi digitado em nenhuma posicao.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}