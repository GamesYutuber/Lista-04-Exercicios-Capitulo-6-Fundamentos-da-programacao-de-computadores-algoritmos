#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    char resposta;

    do {
        system("cls");

        printf("=== Numeros Maiores que 50 ===\n");

        int numeros[10];
        int encontrou = 0;

        for (int i = 0; i < 10; i++) {
            printf("Digite o %d numero: ", i + 1);
            scanf("%d", &numeros[i]);
        }

        printf("\nNumeros superiores a 50:\n");

        for (int i = 0; i < 10; i++) {

            if (numeros[i] > 50) {
                printf("Numero: %d - Posicao: %d\n", numeros[i], i);
                encontrou = 1;
            }
        }

        if (encontrou == 0) {
            printf("Nao existe nenhum numero superior a 50.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}