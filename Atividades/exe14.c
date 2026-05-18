#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    char resposta;

    do {
        system("cls");

        printf("=== Relatorio de Funcionarios ===\n");

        char nomes[5][50];
        float salarios[5];
        float novoSalario;
        int tempoServico[5];

        for (int i = 0; i < 5; i++) {

            printf("\nDigite o nome do funcionario %d: ", i + 1);
            scanf(" %[^\n]", nomes[i]);

            printf("Digite o salario: ");
            scanf("%f", &salarios[i]);

            printf("Digite o tempo de servico: ");
            scanf("%d", &tempoServico[i]);
        }

        printf("\nFuncionarios que nao terao aumento:\n");

        for (int i = 0; i < 5; i++) {

            if (tempoServico[i] <= 5 && salarios[i] >= 800) {
                printf("%s\n", nomes[i]);
            }
        }

        printf("\nFuncionarios que terao aumento:\n");

        for (int i = 0; i < 5; i++) {

            if (tempoServico[i] > 5 && salarios[i] < 800) {
                novoSalario = salarios[i] + (salarios[i] * 0.35);
                printf("%s - Novo salario: R$ %.2f\n", nomes[i], novoSalario);
            }

            else if (tempoServico[i] > 5) {
                novoSalario = salarios[i] + (salarios[i] * 0.25);
                printf("%s - Novo salario: R$ %.2f\n", nomes[i], novoSalario);
            }

            else if (salarios[i] < 800) {
                novoSalario = salarios[i] + (salarios[i] * 0.15);
                printf("%s - Novo salario: R$ %.2f\n", nomes[i], novoSalario);
            }
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}