#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Reajuste de Precos de Produtos ===\n\n");
        
        char nomes[10][50];
        int codigos[10];
        float precos[10];

        for (int i = 0; i < 10; i++) {
            printf("Digite o nome do %d o produto: ", i + 1);
            scanf(" %[^\n]", nomes[i]);
            
            printf("Digite o codigo de %s: ", nomes[i]);
            scanf("%d", &codigos[i]);
            
            printf("Digite o preco de %s: R$ ", nomes[i]);
            scanf("%f", &precos[i]);
            
            printf("\n");
        }

        printf("--- Relatorio de Produtos com Aumento ---\n");
        printf("%-20s | %-6s | %-12s | %-12s\n", "Produto", "Codigo", "Preco Atual", "Novo Preco");
        printf("----------------------------------------------------------------\n");
        
        int nenhum_aumento = 1;

        for (int i = 0; i < 10; i++) {
            int codigo_par = (codigos[i] % 2 == 0);
            int preco_alto = (precos[i] > 1000.00);
            float novo_preco = precos[i];
            int sofreu_aumento = 0;

            if (codigo_par && preco_alto) {
                novo_preco = precos[i] * 1.20;
                sofreu_aumento = 1;
            } else if (codigo_par) {
                novo_preco = precos[i] * 1.15;
                sofreu_aumento = 1;
            } else if (preco_alto) {
                novo_preco = precos[i] * 1.10;
                sofreu_aumento = 1;
            }

            if (sofreu_aumento) {
                printf("%-20s | %-6d | R$ %-9.2f | R$ %-9.2f\n", nomes[i], codigos[i], precos[i], novo_preco);
                nenhum_aumento = 0;
            }
        }

        if (nenhum_aumento) {
            printf("Nenhum produto atendeu aos criterios de aumento.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}