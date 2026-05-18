#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Sistema de Cadastro de Voos ===\n\n");
        
        int num_voo[12];
        char origem[12][50];
        char destino[12][50];
        int lugares[12];
        
        int i, opcao, sub_opcao;
        int voo_busca, encontrado, reserva_voo;
        char local_busca[50];

        for (i = 0; i < 12; i++) {
            printf("--- Cadastro do Voo %d ---\n", i + 1);
            printf("Numero do voo: ");
            scanf("%d", &num_voo[i]);
            printf("Origem: ");
            scanf(" %[^\n]", origem[i]);
            printf("Destino: ");
            scanf(" %[^\n]", destino[i]);
            printf("Lugares disponiveis: ");
            scanf("%d", &lugares[i]);
            printf("\n");
        }

        do {
            system("cls");
            printf("=== MENU PRINCIPAL - RESERVA DE PASSAGENS ===\n\n");
            printf("1. Consultar\n");
            printf("2. Efetuar Reserva\n");
            printf("3. Sair\n");
            printf("\nEscolha uma opcao: ");
            scanf("%d", &opcao);

            switch (opcao) {
                case 1:
                    system("cls");
                    printf("=== MENU DE CONSULTA ===\n\n");
                    printf("1. Por numero do voo\n");
                    printf("2. Por origem\n");
                    printf("3. Por destino\n");
                    printf("\nEscolha uma opcao de consulta: ");
                    scanf("%d", &sub_opcao);

                    system("cls");
                    encontrado = 0;

                    if (sub_opcao == 1) {
                        printf("Digite o numero do voo: ");
                        scanf("%d", &voo_busca);
                        printf("\n%-10s | %-20s | %-20s | %-10s\n", "Voo", "Origem", "Destino", "Lugares");
                        printf("----------------------------------------------------------------------\n");
                        for (i = 0; i < 12; i++) {
                            if (num_voo[i] == voo_busca) {
                                printf("%-10d | %-20s | %-20s | %-10d\n", num_voo[i], origem[i], destino[i], lugares[i]);
                                encontrado = 1;
                                break;
                            }
                        }
                    } 
                    else if (sub_opcao == 2) {
                        printf("Digite a cidade de origem: ");
                        scanf(" %[^\n]", local_busca);
                        printf("\n%-10s | %-20s | %-20s | %-10s\n", "Voo", "Origem", "Destino", "Lugares");
                        printf("----------------------------------------------------------------------\n");
                        for (i = 0; i < 12; i++) {
                            if (strcasecmp(origem[i], local_busca) == 0) {
                                printf("%-10d | %-20s | %-20s | %-10d\n", num_voo[i], origem[i], destino[i], lugares[i]);
                                encontrado = 1;
                            }
                        }
                    } 
                    else if (sub_opcao == 3) {
                        printf("Digite a cidade de destino: ");
                        scanf(" %[^\n]", local_busca);
                        printf("\n%-10s | %-20s | %-20s | %-10s\n", "Voo", "Origem", "Destino", "Lugares");
                        printf("----------------------------------------------------------------------\n");
                        for (i = 0; i < 12; i++) {
                            if (strcasecmp(destino[i], local_busca) == 0) {
                                printf("%-10d | %-20s | %-20s | %-10d\n", num_voo[i], origem[i], destino[i], lugares[i]);
                                encontrado = 1;
                            }
                        }
                    }

                    if (!encontrado) {
                        printf("\nNenhum voo correspondente foi encontrado.\n");
                    }
                    printf("\nPressione qualquer tecla para voltar ao menu...");
                    system("pause > nul");
                    break;

                case 2:
                    system("cls");
                    printf("=== EFETUAR RESERVA ===\n\n");
                    printf("Digite o numero do voo desejado: ");
                    scanf("%d", &reserva_voo);

                    encontrado = 0;
                    for (i = 0; i < 12; i++) {
                        if (num_voo[i] == reserva_voo) {
                            encontrado = 1;
                            if (lugares[i] > 0) {
                                lugares[i]--;
                                printf("\n>>> Reserva confirmada! <<<\n");
                            } else {
                                printf("\n>>> Voo lotado! <<<\n");
                            }
                            break;
                        }
                    }

                    if (!encontrado) {
                        printf("\n>>> Voo inexistente! <<<\n");
                    }

                    printf("\nPressione qualquer tecla para voltar ao menu...");
                    system("pause > nul");
                    break;

                case 3:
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