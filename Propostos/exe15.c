#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Controle de Locacoes de DVDs ===\n\n");
        
        char nomes[8][50];
        int locacoes[8];
        int locacoes_gratis[8];

        for (int i = 0; i < 8; i++) {
            printf("Digite o nome do %do cliente: ", i + 1);
            scanf(" %[^\n]", nomes[i]);
            
            printf("Digite a quantidade de DVDs locados por %s em 2011: ", nomes[i]);
            scanf("%d", &locacoes[i]);
            
            locacoes_gratis[i] = locacoes[i] / 10;
            printf("\n");
        }

        printf("--- Relatorio de Locacoes Gratis ---\n");
        printf("%-20s | %-18s | %-16s\n", "Cliente", "DVDs Locados", "Locacoes Gratis");
        printf("------------------------------------------------------------\n");
        for (int i = 0; i < 8; i++) {
            printf("%-20s | %-18d | %-16d\n", nomes[i], locacoes[i], locacoes_gratis[i]);
        }
        printf("------------------------------------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}