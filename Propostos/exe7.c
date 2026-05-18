#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Analise de Numeros Reais ===\n\n");
        
        float numeros[10];
        int qtd_negativos = 0;
        float soma_positivos = 0.0;

        for (int i = 0; i < 10; i++) {
            printf("Digite o %d o numero real: ", i + 1);
            scanf("%f", &numeros[i]);

            if (numeros[i] < 0) {
                qtd_negativos++;
            } else if (numeros[i] > 0) {
                soma_positivos += numeros[i];
            }
        }

        printf("\n--- Resultados ---\n");
        printf("Quantidade de numeros negativos: %d\n", qtd_negativos);
        printf("Soma dos numeros positivos: %.2f\n", soma_positivos);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}