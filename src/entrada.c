#include <stdio.h>
#include <stdlib.h>

#include "dados.h"

int ler_inteiro_positivo_semzero(const char *mensagem) {
    int numero, c, resultado;
    while (1) {
        printf("%s", mensagem);
        resultado = scanf("%d", &numero);
        if (resultado == EOF) {
            fprintf(stderr, "\nEntrada encerrada. Finalizando o programa.\n");
            exit(EXIT_FAILURE);
        }
        if (resultado == 1 && numero > 0) {
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros inteiros positivos\n\n");
        while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
    }
}

int ler_inteiro_negativo_semzero(const char *mensagem) {
    int numero, c, resultado;
    while (1) {
        printf("%s", mensagem);
        resultado = scanf("%d", &numero);
        if (resultado == EOF) {
            fprintf(stderr, "\nEntrada encerrada. Finalizando o programa.\n");
            exit(EXIT_FAILURE);
        }
        if (resultado == 1 && numero < 0) {
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros inteiros negativos\n\n");
        while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
    }
}

int ler_inteiro_positivo(const char *mensagem) {
    int numero, c, resultado;
    while (1) {
        printf("%s", mensagem);
        resultado = scanf("%d", &numero);
        if (resultado == EOF) {
            fprintf(stderr, "\nEntrada encerrada. Finalizando o programa.\n");
            exit(EXIT_FAILURE);
        }
        if (resultado == 1 && numero >= 0) {
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros inteiros positivos\n\n");
        while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
    }
}

int ler_inteiro_negativo(const char *mensagem) {
    int numero, c, resultado;
    while (1) {
        printf("%s", mensagem);
        resultado = scanf("%d", &numero);
        if (resultado == EOF) {
            fprintf(stderr, "\nEntrada encerrada. Finalizando o programa.\n");
            exit(EXIT_FAILURE);
        }
        if (resultado == 1 && numero <= 0) {
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros inteiros negativos\n\n");
        while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
    }
}


float ler_float_positivo_semzero(const char *mensagem) {
    float numero;
    int c, resultado;
    while (1) {
        printf("%s", mensagem);
        resultado = scanf("%f", &numero);
        if (resultado == EOF) {
            fprintf(stderr, "\nEntrada encerrada. Finalizando o programa.\n");
            exit(EXIT_FAILURE);
        }
        if (resultado == 1 && numero > 0) {
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros positivos\n\n");
        while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
    }
}

float ler_float_negativo_semzero(const char *mensagem) {
    float numero;
    int c, resultado;
    while (1) {
        printf("%s", mensagem);
        resultado = scanf("%f", &numero);
        if (resultado == EOF) {
            fprintf(stderr, "\nEntrada encerrada. Finalizando o programa.\n");
            exit(EXIT_FAILURE);
        }
        if (resultado == 1 && numero < 0) {
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros negativos\n\n");
        while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
    }
}

float ler_float_positivo(const char *mensagem) {
    float numero;
    int c, resultado;
    while (1) {
        printf("%s", mensagem);
        resultado = scanf("%f", &numero);
        if (resultado == EOF) {
            fprintf(stderr, "\nEntrada encerrada. Finalizando o programa.\n");
            exit(EXIT_FAILURE);
        }
        if (resultado == 1 && numero >= 0) {
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros positivos\n\n");
        while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
    }
}

float ler_float_negativo(const char *mensagem) {
    float numero;
    int c, resultado;
    while (1) {
        printf("%s", mensagem);
        resultado = scanf("%f", &numero);
        if (resultado == EOF) {
            fprintf(stderr, "\nEntrada encerrada. Finalizando o programa.\n");
            exit(EXIT_FAILURE);
        }
        if (resultado == 1 && numero <= 0) {
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
            return numero;
        }
        printf("Digite apenas numeros negativos\n\n");
        while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer
    }
}
