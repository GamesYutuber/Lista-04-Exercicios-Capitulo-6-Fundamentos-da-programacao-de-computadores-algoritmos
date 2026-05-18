#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Gerenciamento de Comissoes de Vendas ===\n\n");
        
        char nomes[10][50];
        float vendas[10];
        float percentuais[10];
        float comissoes[10];
        
        float total_vendas = 0.0;
        float maior_comissao;
        float menor_comissao;
        int indice_maior = 0;
        int indice_menor = 0;

        for (int i = 0; i < 10; i++) {
            printf("Digite o nome do %d o vendedor: ", i + 1);
            scanf(" %[^\n]", nomes[i]);
            
            printf("Digite o total de vendas de %s: R$ ", nomes[i]);
            scanf("%f", &vendas[i]);
            
            printf("Digite o percentual de comissao de %s (em %%): ", nomes[i]);
            scanf("%f", &percentuais[i]);
            
            comissoes[i] = vendas[i] * (percentuais[i] / 100.0);
            total_vendas += vendas[i];
            
            printf("\n");
        }

        maior_comissao = comissoes[0];
        menor_comissao = comissoes[0];

        for (int i = 1; i < 10; i++) {
            if (comissoes[i] > maior_comissao) {
                maior_comissao = comissoes[i];
                indice_maior = i;
            }
            if (comissoes[i] < menor_comissao) {
                menor_comissao = comissoes[i];
                indice_menor = i;
            }
        }

        printf("--- Relatorio de Comissoes ---\n");
        printf("%-20s | %-15s\n", "Vendedor", "Valor a Receber");
        printf("-----------------------------------------\n");
        for (int i = 0; i < 10; i++) {
            printf("%-20s | R$ %-14.2f\n", nomes[i], comissoes[i]);
        }
        printf("-----------------------------------------\n");

        printf("\nTotal de vendas de todos os vendedores: R$ %.2f\n", total_vendas);
        printf("Maior valor a receber: R$ %.2f (%s)\n", maior_comissao, nomes[indice_maior]);
        printf("Menor valor a receber: R$ %.2f (%s)\n", menor_comissao, nomes[indice_menor]);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}