#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Somatorio de Numeros ===\n\n");
        
        int numeros[5];
        int soma = 0;

        for (int i = 0; i < 5; i++) {
            printf("Digite o %do numero: ", i + 1);
            scanf("%d", &numeros[i]);
            soma += numeros[i];
        }

        printf("\nOs numeros digitados foram: ");
        for (int i = 0; i < 5; i++) {
            printf("%d", numeros[i]);
            if (i < 4) {
                printf(" + ");
            }
        }
        printf(" = %d\n", soma);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}