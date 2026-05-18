#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Verificador de Matriculas Simultaneas ===\n\n");
        
        int logica[15];
        int linguagem[10];
        int encontrou_comum = 0;

        printf("--- Matriculas de Logica (15 alunos) ---\n");
        for (int i = 0; i < 15; i++) {
            printf("Digite a matricula do %d o aluno: ", i + 1);
            scanf("%d", &logica[i]);
        }

        printf("\n--- Matriculas de Linguagem de Programacao (10 alunos) ---\n");
        for (int i = 0; i < 10; i++) {
            printf("Digite a matricula do %d o aluno: ", i + 1);
            scanf("%d", &linguagem[i]);
        }

        printf("\n--- Alunos Cursando Ambas as Disciplinas ---\n");
        for (int i = 0; i < 15; i++) {
            for (int j = 0; j < 10; j++) {
                if (logica[i] == linguagem[j]) {
                    printf("Matricula: %d\n", logica[i]);
                    encontrou_comum = 1;
                    break;
                }
            }
        }

        if (!encontrou_comum) {
            printf("Nenhum aluno esta cursando ambas as disciplinas simultaneamente.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}