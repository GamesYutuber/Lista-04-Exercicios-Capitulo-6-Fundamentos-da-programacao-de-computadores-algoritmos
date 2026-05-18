#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    char resposta;

    do {
        system("cls");

        printf("=== Consumo de Carros ===\n");

        char modelos[5][30];
        float consumo[5];
        float litros;
        int maisEconomico = 0;

        for (int i = 0; i < 5; i++) {

            printf("\nDigite o modelo do carro %d: ", i + 1);
            scanf(" %[^\n]", modelos[i]);

            printf("Digite o consumo (km/l): ");
            scanf("%f", &consumo[i]);

            if (consumo[i] > consumo[maisEconomico]) {
                maisEconomico = i;
            }
        }

        printf("\nCarro mais economico: %s\n", modelos[maisEconomico]);

        printf("\nConsumo para percorrer 1000 km:\n");

        for (int i = 0; i < 5; i++) {

            litros = 1000 / consumo[i];

            printf("%s -> %.2f litros\n", modelos[i], litros);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}