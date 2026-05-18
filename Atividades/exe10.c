#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    char resposta;

    do {
        system("cls");

        printf("=== Correcao de Provas ===\n");

        char gabarito[8];
        char respostasAluno[8];
        int numeroAluno;
        int nota;
        int aprovados = 0;
        float porcentagem;

        printf("Digite o gabarito da prova:\n");

        for (int i = 0; i < 8; i++) {
            printf("Questao %d: ", i + 1);
            scanf(" %c", &gabarito[i]);
        }

        printf("\n");

        for (int i = 0; i < 10; i++) {

            nota = 0;

            printf("Digite o numero do aluno: ");
            scanf("%d", &numeroAluno);

            for (int j = 0; j < 8; j++) {
                printf("Resposta da questao %d: ", j + 1);
                scanf(" %c", &respostasAluno[j]);

                if (respostasAluno[j] == gabarito[j]) {
                    nota++;
                }
            }

            if (nota >= 6) {
                aprovados++;
            }

            printf("Aluno: %d\n", numeroAluno);
            printf("Nota: %d\n\n", nota);
        }

        porcentagem = (aprovados / 10.0) * 100;

        printf("Porcentagem de aprovacao: %.2f%%\n", porcentagem);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}