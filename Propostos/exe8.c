#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Controle de Medias e Exame Final ===\n\n");
        
        char nomes[7][50];
        float medias[7];
        float maior_media;
        int indice_maior = 0;

        for (int i = 0; i < 7; i++) {
            printf("Digite o nome do %d o aluno: ", i + 1);
            scanf(" %[^\n]", nomes[i]);
            printf("Digite a media final de %s: ", nomes[i]);
            scanf("%f", &medias[i]);
            printf("\n");
        }

        maior_media = medias[0];
        for (int i = 1; i < 7; i++) {
            if (medias[i] > maior_media) {
                maior_media = medias[i];
                indice_maior = i;
            }
        }

        printf("--- Aluno com Maior Media ---\n");
        printf("Nome: %s (Media: %.2f)\n\n", nomes[indice_maior], maior_media);

        printf("--- Situacao dos Alunos de Exame (Media < 7.0) ---\n");
        int nenhum_exame = 1;

        for (int i = 0; i < 7; i++) {
            if (medias[i] < 7.0) {
                nenhum_exame = 0;
                float nota_necessaria = 10.0 - medias[i];
                if (nota_necessaria < 0) {
                    nota_necessaria = 0;
                }
                printf("Aluno: %s | Media Atual: %.2f | Precisa tirar no exame: %.2f\n", nomes[i], medias[i], nota_necessaria);
            }
        }

        if (nenhum_exame) {
            printf("Todos os alunos foram aprovados direto!\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}