#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Controle de Vendas - Loja de Artesanato ===\n\n");
        
        float precos[10];
        int quantidades[10];
        float total_objeto;
        float total_geral = 0.0;
        float comissao;
        int maior_qtd = -1;
        float preco_maior_qtd = 0.0;
        int pos_maior_qtd = 0;
        int i;

        for (i = 0; i < 10; i++) {
            printf("Objeto [%d] - Digite o valor unitario: R$ ", i + 1);
            scanf("%f", &precos[i]);
            printf("Objeto [%d] - Digite a quantidade vendida: ", i + 1);
            scanf("%d", &quantidades[i]);
            printf("\n");
        }

        system("cls");
        printf("=== RELATORIO DE VENDAS ===\n\n");
        printf("%-10s | %-12s | %-15s | %-15s\n", "Objeto", "Qtd Vendida", "Val. Unitario", "Val. Total");
        printf("-------------------------------------------------------------\n");

        for (i = 0; i < 10; i++) {
            total_objeto = quantidades[i] * precos[i];
            total_geral += total_objeto;

            printf("Objeto %-3d | %-12d | R$ %-12.2f | R$ %-12.2f\n", i + 1, quantidades[i], precos[i], total_objeto);

            if (quantidades[i] > maior_qtd) {
                maior_qtd = quantidades[i];
                preco_maior_qtd = precos[i];
                pos_maior_qtd = i;
            }
        }

        comissao = total_geral * 0.05;

        printf("-------------------------------------------------------------\n");
        printf("Faturamento Geral da Loja: R$ %.2f\n", total_geral);
        printf("Comissao do Vendedor (5%%): R$ %.2f\n", comissao);
        printf("Salario Total do Vendedor: R$ %.2f\n", 545.00 + comissao);
        printf("-------------------------------------------------------------\n");
        printf("Objeto mais vendido: Posicao %d (Indice) | Valor Unitario: R$ %.2f\n", pos_maior_qtd, preco_maior_qtd);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}