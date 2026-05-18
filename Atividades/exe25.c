#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Dez Primeiros Numeros Primos Acima de 100 ===\n\n");
        
        int primos[10];
        int quantidade = 0;
        int numero = 101;
        int i, eh_primo;

        while (quantidade < 10) {
            eh_primo = 1;

            for (i = 2; i * i <= numero; i++) {
                if (numero % i == 0) {
                    eh_primo = 0;
                    break;
                }
            }

            if (eh_primo) {
                primos[quantidade] = numero;
                quantidade++;
            }

            numero++;
        }

        printf("--- Vetor Resultante ---\n[ ");
        for (i = 0; i < 10; i++) {
            printf("%d ", primos[i]);
        }
        printf("]\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}