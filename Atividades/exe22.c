#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Cadastro Inicial de Contas Bancarias ===\n\n");
        
        int codigos[10];
        float saldos[10];
        int i, j, opcao, conta_busca, duplicado, encontrado;
        float valor_operacao, ativo_bancario;

        for (i = 0; i < 10; i++) {
            do {
                duplicado = 0;
                printf("Digite o codigo da conta %d: ", i + 1);
                scanf("%d", &codigos[i]);

                for (j = 0; j < i; j++) {
                    if (codigos[i] == codigos[j]) {
                        printf("Erro: Ja existe uma conta cadastrada com esse codigo! Tente outro.\n");
                        duplicado = 1;
                        break;
                    }
                }
            } while (duplicado);

            printf("Digite o saldo inicial da conta %d: R$ ", i + 1);
            scanf("%f", &saldos[i]);
            printf("\n");
        }

        do {
            system("cls");
            printf("=== MENU DE CONTROLE BANCARIO ===\n\n");
            printf("1. Efetuar deposito\n");
            printf("2. Efetuar saque\n");
            printf("3. Consultar o ativo bancario\n");
            printf("4. Finalizar o programa\n");
            printf("\nEscolha uma opcao: ");
            scanf("%d", &opcao);

            switch (opcao) {
                case 1:
                    system("cls");
                    printf("=== EFETUAR DEPOSITO ===\n\n");
                    printf("Digite o codigo da conta: ");
                    scanf("%d", &conta_busca);

                    encontrado = 0;
                    for (i = 0; i < 10; i++) {
                        if (codigos[i] == conta_busca) {
                            encontrado = 1;
                            printf("Digite o valor do deposito: R$ ");
                            scanf("%f", &valor_operacao);
                            
                            if (valor_operacao > 0) {
                                saldos[i] += valor_operacao;
                                printf("\n>>> Deposito realizado com sucesso! Novo saldo: R$ %.2f <<<\n", saldos[i]);
                            } else {
                                printf("\n>>> Valor de deposito invalido! <<<\n");
                            }
                            break;
                        }
                    }

                    if (!encontrado) {
                        printf("\n>>> Conta nao encontrada! <<<\n");
                    }
                    
                    printf("\nPressione qualquer tecla para voltar ao menu...");
                    system("pause > nul");
                    break;

                case 2:
                    system("cls");
                    printf("=== EFETUAR SAQUE ===\n\n");
                    printf("Digite o codigo da conta: ");
                    scanf("%d", &conta_busca);

                    encontrado = 0;
                    for (i = 0; i < 10; i++) {
                        if (codigos[i] == conta_busca) {
                            encontrado = 1;
                            printf("Digite o valor do saque: R$ ");
                            scanf("%f", &valor_operacao);

                            if (valor_operacao > 0) {
                                if (saldos[i] >= valor_operacao) {
                                    saldos[i] -= valor_operacao;
                                    printf("\n>>> Saque realizado com sucesso! Novo saldo: R$ %.2f <<<\n", saldos[i]);
                                } else {
                                    printf("\n>>> Saldo insuficiente! <<<\n");
                                }
                            } else {
                                printf("\n>>> Valor de saque invalido! <<<\n");
                            }
                            break;
                        }
                    }

                    if (!encontrado) {
                        printf("\n>>> Conta nao encontrada! <<<\n");
                    }

                    printf("\nPressione qualquer tecla para voltar ao menu...");
                    system("pause > nul");
                    break;

                case 3:
                    system("cls");
                    printf("=== ATIVO BANCARIO ===\n\n");
                    
                    ativo_bancario = 0;
                    for (i = 0; i < 10; i++) {
                        ativo_bancario += saldos[i];
                    }

                    printf("O somatorio dos saldos de todos os clientes (Ativo) eh: R$ %.2f\n", ativo_bancario);
                    
                    printf("\nPressione qualquer tecla para voltar ao menu...");
                    system("pause > nul");
                    break;

                case 4:
                    printf("\nFinalizando operacoes bancarias...\n");
                    Sleep(1000);
                    break;

                default:
                    printf("\nOpcao invalida! Tente novamente.\n");
                    Sleep(1500);
                    break;
            }

        } while (opcao != 4);

        printf("\nDeseja repetir o programa completo? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}