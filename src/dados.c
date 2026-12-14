#include <stdio.h>
#include "dados.h"

#include <stdio.h>

int ler_inteiro_positivo_semzero(const char *mensagem) {
    int numero;
    while (1) {
        printf("%s", mensagem);
        if (scanf("%d", &numero) == 1 && numero > 0) {
            while (getchar() != '\n'); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros inteiros positivos\n\n");
        while (getchar() != '\n'); // Limpa o buffer
    }
}


int ler_inteiro_negativo_semzero(const char *mensagem) {
    int numero;
    while (1) {
        printf("%s", mensagem);
        if (scanf("%d", &numero) == 1 && numero < 0) {
            while (getchar() != '\n'); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros inteiros negativos\n\n");
        while (getchar() != '\n'); // Limpa o buffer
    }
}

int ler_inteiro_positivo(const char *mensagem) {
    int numero;
    while (1) {
        printf("%s", mensagem);
        if (scanf("%d", &numero) >= 0 && numero >= 0) {
            while (getchar() != '\n'); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros inteiros positivos\n\n");
        while (getchar() != '\n'); // Limpa o buffer
    }
}

int ler_inteiro_negativo(const char *mensagem) {
    int numero;
    while (1) {
        printf("%s", mensagem);
        if (scanf("%d", &numero) >= 0 && numero <= 0) {
            while (getchar() != '\n'); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros inteiros negativos\n\n");
        while (getchar() != '\n'); // Limpa o buffer
    }
}



