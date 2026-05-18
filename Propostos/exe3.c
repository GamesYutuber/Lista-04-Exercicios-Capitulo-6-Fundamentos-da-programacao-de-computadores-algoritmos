#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Controle de Estoque ===\n\n");
        
        int codigos[10];
        int estoque[10];
        int cod_cliente, cod_produto, qtd_desejada;
        int encontrado, indice_produto;

        printf("--- Cadastro Inicial de Produtos ---\n");
        for (int i = 0; i < 10; i++) {
            printf("Digite o codigo do %d o produto: ", i + 1);
            scanf("%d", &codigos[i]);
            printf("Digite a quantidade em estoque do produto %d: ", codigos[i]);
            scanf("%d", &estoque[i]);
            printf("\n");
        }

        printf("--- Processamento de Pedidos ---\n");
        while (1) {
            printf("\nDigite o codigo do cliente (ou 0 para encerrar): ");
            scanf("%d", &cod_cliente);

            if (cod_cliente == 0) {
                break;
            }

            printf("Digite o codigo do produto desejado: ");
            scanf("%d", &cod_produto);
            printf("Digite a quantidade desejada: ");
            scanf("%d", &qtd_desejada);

            encontrado = 0;
            indice_produto = -1;

            for (int i = 0; i < 10; i++) {
                if (codigos[i] == cod_produto) {
                    encontrado = 1;
                    indice_produto = i;
                    break;
                }
            }

            if (!encontrado) {
                printf("Codigo inexistente\n");
            } else {
                if (estoque[indice_produto] >= qtd_desejada) {
                    estoque[indice_produto] -= qtd_desejada;
                    printf("Pedido atendido. Obrigado e volte sempre\n");
                } else {
                    printf("Nao temos estoque suficiente dessa mercadoria.\n");
                }
            }
        }

        printf("\n--- Relatorio de Estoque Atualizado ---\n");
        printf("Codigo\t| Estoque\n");
        printf("-----------------\n");
        for (int i = 0; i < 10; i++) {
            printf("%d\t| %d\n", codigos[i], estoque[i]);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}