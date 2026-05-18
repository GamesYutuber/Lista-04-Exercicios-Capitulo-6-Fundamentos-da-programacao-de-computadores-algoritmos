#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Relatorio Escolar ===\n\n");
        
        char nomes[8][50];
        float notas[8];
        float soma_notas = 0.0;
        float media_classe = 0.0;

        for (int i = 0; i < 8; i++) {
            printf("Digite o nome do %do aluno: ", i + 1);
            scanf(" %[^\n]", nomes[i]);
            
            printf("Digite a nota do %s: ", nomes[i]);
            scanf("%f", &notas[i]);
            
            soma_notas += notas[i];
            printf("\n");
        }

        printf("Relatorios de notas\n");
        for (int i = 0; i < 8; i++) {
            printf("%s %.1f\n", nomes[i], notas[i]);
        }

        media_classe = soma_notas / 8.0;
        printf("Média da classe = %.1f\n", media_classe);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}