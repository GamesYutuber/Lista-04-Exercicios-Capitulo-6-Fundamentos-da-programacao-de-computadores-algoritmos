#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    char resposta;

    do {
        system("cls");

        printf("=== Temperaturas do Ano ===\n");

        float temperaturas[12];
        char meses[12][20] = {
            "Janeiro", "Fevereiro", "Marco", "Abril",
            "Maio", "Junho", "Julho", "Agosto",
            "Setembro", "Outubro", "Novembro", "Dezembro"
        };

        int maiorMes = 0;
        int menorMes = 0;

        for (int i = 0; i < 12; i++) {
            printf("Digite a temperatura media de %s: ", meses[i]);
            scanf("%f", &temperaturas[i]);
        }

        for (int i = 1; i < 12; i++) {

            if (temperaturas[i] > temperaturas[maiorMes]) {
                maiorMes = i;
            }

            if (temperaturas[i] < temperaturas[menorMes]) {
                menorMes = i;
            }
        }

        printf("\nMaior temperatura: %.2f", temperaturas[maiorMes]);
        printf("\nMes: %s\n", meses[maiorMes]);

        printf("\nMenor temperatura: %.2f", temperaturas[menorMes]);
        printf("\nMes: %s\n", meses[menorMes]);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}