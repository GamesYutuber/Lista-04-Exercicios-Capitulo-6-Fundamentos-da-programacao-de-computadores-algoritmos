#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Analise de Precos de Produtos ===\n\n");
        
        char nomes[5][50];
        float precos[5];
        
        int qtd_inferior_50 = 0;
        float soma_superior_100 = 0.0;
        int qtd_superior_100 = 0;

        for (int i = 0; i < 5; i++) {
            printf("Digite o nome do %do produto: ", i + 1);
            scanf(" %[^\n]", nomes[i]);
            
            printf("Digite o preco de %s: R$ ", nomes[i]);
            scanf("%f", &precos[i]);
            
            if (precos[i] < 50.00) {
                qtd_inferior_50++;
            } else if (precos[i] >= 50.00 && precos[i] <= 100.00) {
                
            } else if (precos[i] > 100.00) {
                soma_superior_100 += precos[i];
                qtd_superior_100++;
            }
            printf("\n");
        }

        printf("--- Resultados da Analise ---\n");
        printf("Quantidade de produtos com preco inferior a R$ 50,00: %d\n", qtd_inferior_50);

        printf("\nProdutos com preco entre R$ 50,00 e R$ 100,00:\n");
        int encontrou_entre_50_100 = 0;
        for (int i = 0; i < 5; i++) {
            if (precos[i] >= 50.00 && precos[i] <= 100.00) {
                printf("- %s (R$ %.2f)\n", nomes[i], precos[i]);
                encontrou_entre_50_100 = 1;
            }
        }
        if (!encontrou_entre_50_100) {
            printf("Nenhum produto nesta faixa de preco.\n");
        }

        printf("\nMedia dos produtos com preco superior a R$ 100,00: ");
        if (qtd_superior_100 > 0) {
            float media = soma_superior_100 / qtd_superior_100;
            printf("R$ %.2f\n", media);
        } else {
            printf("Nenhum produto com preco superior a R$ 100,00.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}