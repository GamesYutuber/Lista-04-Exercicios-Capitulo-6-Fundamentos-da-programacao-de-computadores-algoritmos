#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");
        
        printf("=== Troca Inversa de Elementos entre Vetores ===\n\n");
        
        char A[20];
        char B[20];
        char aux;
        int i;

        printf("--- Entrada de dados para o Vetor A (20 caracteres) ---\n");
        for (i = 0; i < 20; i++) {
            printf("Digite o caractere %d de A: ", i + 1);
            scanf(" %c", &A[i]);
        }

        printf("\n--- Entrada de dados para o Vetor B (20 caracteres) ---\n");
        for (i = 0; i < 20; i++) {
            printf("Digite o caractere %d de B: ", i + 1);
            scanf(" %c", &B[i]);
        }

        system("cls");
        printf("=== VETORES ANTES DA TROCA ===\n\n");
        
        printf("Vetor A: ");
        for (i = 0; i < 20; i++) printf("%c ", A[i]);
        
        printf("\nVetor B: ");
        for (i = 0; i < 20; i++) printf("%c ", B[i]);
        printf("\n\n");

        for (i = 0; i < 20; i++) {
            aux = A[i];
            A[i] = B[19 - i];
            B[19 - i] = aux;
        }

        printf("=== VETORES DEPOIS DA TROCA ===\n\n");
        
        printf("Vetor A: ");
        for (i = 0; i < 20; i++) printf("%c ", A[i]);
        
        printf("\nVetor B: ");
        for (i = 0; i < 20; i++) printf("%c ", B[i]);
        printf("\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}