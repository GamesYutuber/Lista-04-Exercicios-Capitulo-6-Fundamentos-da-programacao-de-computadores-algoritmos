#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Sistema de Ocupacao de Onibus ===\n\n");
        
        int janela[24] = {0};
        int corredor[24] = {0};
        int opcao, tipo_assento, num_poltrona, i;
        int total_ocupados, poltrona_valida;

        do {
            system("cls");
            printf("=== MENU PRINCIPAL ===\n\n");
            printf("1. Vender passagem\n");
            printf("2. Mostrar mapa de ocupacao do onibus\n");
            printf("3. Encerrar\n");
            printf("\nEscolha uma opcao: ");
            scanf("%d", &opcao);

            switch (opcao) {
                case 1:
                    system("cls");
                    printf("=== VENDER PASSAGEM ===\n\n");

                    total_ocupados = 0;
                    for (i = 0; i < 24; i++) {
                        if (janela[i] == 1) total_ocupados++;
                        if (corredor[i] == 1) total_ocupados++;
                    }

                    if (total_ocupados == 48) {
                        printf(">>> Onibus lotado! <<<\n");
                        printf("\nPressione qualquer tecla para voltar ao menu...");
                        system("pause > nul");
                        break;
                    }

                    do {
                        printf("Escolha o tipo de assento (1 - Janela | 2 - Corredor): ");
                        scanf("%d", &tipo_assento);
                        if (tipo_assento != 1 && tipo_assento != 2) {
                            printf("Opcao invalida! Tente novamente.\n\n");
                        }
                    } while (tipo_assento != 1 && tipo_assento != 2);

                    do {
                        printf("Digite o numero da poltrona (1 a 24): ");
                        scanf("%d", &num_poltrona);
                        poltrona_valida = (num_poltrona >= 1 && num_poltrona <= 24);
                        if (!poltrona_valida) {
                            printf("Poltrona invalida! O numero deve ser entre 1 e 24.\n\n");
                        }
                    } while (!poltrona_valida);

                    int indice = num_poltrona - 1;

                    if (tipo_assento == 1) {
                        if (janela[indice] == 0) {
                            janela[indice] = 1;
                            printf("\n>>> Venda efetivada! <<<\n");
                        } else {
                            printf("\n>>> Poltrona ocupada! <<<\n");
                        }
                    } else {
                        if (corredor[indice] == 0) {
                            corredor[indice] = 1;
                            printf("\n>>> Venda efetivada! <<<\n");
                        } else {
                            printf("\n>>> Poltrona ocupada! <<<\n");
                        }
                    }

                    printf("\nPressione qualquer tecla para voltar ao menu...");
                    system("pause > nul");
                    break;

                case 2:
                    system("cls");
                    printf("=== MAPA DE OCUPACAO ===\n\n");
                    printf("%-15s | %-15s\n", "JANELA", "CORREDOR");
                    printf("----------------------------------\n");
                    
                    for (i = 0; i < 24; i++) {
                        printf("%d- %-12s | %d- %-12s\n", 
                               i + 1, (janela[i] == 1) ? "Ocupada" : "Livre",
                               i + 1, (corredor[i] == 1) ? "Ocupada" : "Livre");
                    }

                    printf("\nPressione qualquer tecla para voltar ao menu...");
                    system("pause > nul");
                    break;

                case 3:
                    printf("\nFinalizando gerenciamento de passagens...\n");
                    Sleep(1000);
                    break;

                default:
                    printf("\nOpcao invalida! Tente novamente.\n");
                    Sleep(1500);
                    break;
            }

        } while (opcao != 3);

        printf("\nDeseja repetir o programa completo? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}