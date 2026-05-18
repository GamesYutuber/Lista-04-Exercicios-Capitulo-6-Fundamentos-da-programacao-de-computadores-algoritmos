#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Relatorio Escolar Completo ===\n\n");
        
        char nomes[6][50];
        float nota1[6];
        float nota2[6];
        float medias[6];
        
        float soma_medias = 0.0;
        int qtd_aprovados = 0;
        int qtd_exame = 0;
        int qtd_reprovados = 0;

        for (int i = 0; i < 6; i++) {
            printf("Digite o nome do %do aluno: ", i + 1);
            scanf(" %[^\n]", nomes[i]);
            
            printf("Digite a 1a prova de %s: ", nomes[i]);
            scanf("%f", &nota1[i]);
            
            printf("Digite a 2a prova de %s: ", nomes[i]);
            scanf("%f", &nota2[i]);
            
            medias[i] = (nota1[i] + nota2[i]) / 2.0;
            soma_medias += medias[i];
            
            if (medias[i] >= 7.0) {
                qtd_aprovados++;
            } else if (medias[i] >= 3.0 && medias[i] < 7.0) {
                qtd_exame++;
            } else {
                qtd_reprovados++;
            }
            printf("\n");
        }

        printf("Relatorio de notas:\n");
        printf("%-15s | %-8s | %-8s | %-6s | %-10s\n", "ALUNO", "1a PROVA", "2a PROVA", "MEDIA", "SITUACAO");
        printf("-----------------------------------------------------------\n");
        for (int i = 0; i < 6; i++) {
            printf("%-15s | %-8.1f | %-8.1f | %-6.1f | ", nomes[i], nota1[i], nota2[i], medias[i]);
            if (medias[i] >= 7.0) {
                printf("%-10s\n", "Aprovado");
            } else if (medias[i] >= 3.0 && medias[i] < 7.0) {
                printf("%-10s\n", "Exame");
            } else {
                printf("%-10s\n", "Reprovado");
            }
        }
        printf("-----------------------------------------------------------\n");

        float media_classe = soma_medias / 6.0;
        float perc_aprovados = (qtd_aprovados / 6.0) * 100.0;
        float perc_exame = (qtd_exame / 6.0) * 100.0;
        float perc_reprovados = (qtd_reprovados / 6.0) * 100.0;

        printf("\nmedia da classe = %.1f\n", media_classe);
        printf("percentual de alunos aprovados = %.1f%%\n", perc_aprovados);
        printf("percentual de alunos de exame = %.1f%%\n", perc_exame);
        printf("percentual de alunos reprovados = %.1f%%\n", perc_reprovados);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}