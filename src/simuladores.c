#include <stdio.h>
#include <math.h>
#include "simuladores.h"

/* ========================= JUROS ========================= */

double montante_juros_simples(double capital, double taxa_mensal, int meses) {
    double i;
    double montante;

    i = taxa_mensal / 100;                 /* transforma % em decimal */
    montante = capital * (1 + i * meses);
    return montante;
}

double montante_juros_compostos(double capital, double taxa_mensal, int meses, double aporte_mensal) {
    double i;
    double saldo;
    int mes;

    i = taxa_mensal / 100;
    saldo = capital;

    for (mes = 1; mes <= meses; mes++) {
        saldo = saldo + saldo * i;         /* rende o juro do mes */
        saldo = saldo + aporte_mensal;     /* depois entra o aporte */
    }
    return saldo;
}

/* ======================= EMPRESTIMO ====================== */

/* Tabela Price: P = V * i / (1 - (1 + i)^(-n)) */
double parcela_price(double valor, double taxa_mensal, int meses) {
    double i;
    double parcela;

    i = taxa_mensal / 100;
    if (i == 0) {
        parcela = valor / meses;           /* sem juros, so divide */
    } else {
        parcela = valor * i / (1 - pow(1 + i, -meses));
    }
    return parcela;
}

double total_juros_price(double valor, double taxa_mensal, int meses) {
    double total_pago;

    total_pago = parcela_price(valor, taxa_mensal, meses) * meses;
    return total_pago - valor;
}

/* SAC: a amortizacao (valor / meses) e sempre igual.
   O juro de cada mes e calculado sobre o saldo devedor. */
double primeira_parcela_sac(double valor, double taxa_mensal, int meses) {
    double i;

    i = taxa_mensal / 100;
    return valor / meses + valor * i;      /* saldo ainda e o valor todo */
}

double ultima_parcela_sac(double valor, double taxa_mensal, int meses) {
    double i;
    double amortizacao;

    i = taxa_mensal / 100;
    amortizacao = valor / meses;
    return amortizacao + amortizacao * i;  /* so falta uma amortizacao de saldo */
}

double total_juros_sac(double valor, double taxa_mensal, int meses) {
    double i;
    double amortizacao;
    double saldo;
    double total_juros;
    int mes;

    i = taxa_mensal / 100;
    amortizacao = valor / meses;
    saldo = valor;
    total_juros = 0;

    for (mes = 1; mes <= meses; mes++) {
        total_juros = total_juros + saldo * i;   /* juro do mes */
        saldo = saldo - amortizacao;             /* saldo diminui */
    }
    return total_juros;
}

/* ========================= MENUS ========================= */

void menu_simulador_juros(void) {
    double capital, taxa, aporte;
    double investido, simples, compostos;
    int meses;

    printf("\n=== SIMULADOR DE JUROS ===\n");

    printf("Capital inicial (R$): ");
    scanf("%lf", &capital);
    while (capital < 0) {
        printf("Valor invalido. Digite de novo: ");
        scanf("%lf", &capital);
    }

    printf("Taxa de juros mensal (%%): ");
    scanf("%lf", &taxa);
    while (taxa < 0) {
        printf("Valor invalido. Digite de novo: ");
        scanf("%lf", &taxa);
    }

    printf("Prazo (meses): ");
    scanf("%d", &meses);
    while (meses < 1) {
        printf("Valor invalido. Digite de novo: ");
        scanf("%d", &meses);
    }

    printf("Aporte mensal (R$, digite 0 se nao houver): ");
    scanf("%lf", &aporte);
    while (aporte < 0) {
        printf("Valor invalido. Digite de novo: ");
        scanf("%lf", &aporte);
    }

    investido = capital + aporte * meses;
    simples = montante_juros_simples(capital, taxa, meses);
    compostos = montante_juros_compostos(capital, taxa, meses, aporte);

    printf("\nTotal investido (capital + aportes): R$ %.2f\n", investido);
    printf("Montante com juros simples (so o capital rende): R$ %.2f\n", simples);
    printf("Montante com juros compostos (com aportes): R$ %.2f\n", compostos);
    printf("Ganho com juros compostos: R$ %.2f\n", compostos - investido);
}

void menu_simulador_emprestimo(void) {
    double valor, taxa, disponivel;
    double parcela_p, juros_p;
    double primeira_s, ultima_s, juros_s;
    int meses;

    printf("\n=== SIMULADOR DE EMPRESTIMO ===\n");

    printf("Valor do emprestimo (R$): ");
    scanf("%lf", &valor);
    while (valor <= 0) {
        printf("Valor invalido. Digite de novo: ");
        scanf("%lf", &valor);
    }

    printf("Taxa de juros mensal (%%): ");
    scanf("%lf", &taxa);
    while (taxa < 0) {
        printf("Valor invalido. Digite de novo: ");
        scanf("%lf", &taxa);
    }

    printf("Numero de parcelas: ");
    scanf("%d", &meses);
    while (meses < 1) {
        printf("Valor invalido. Digite de novo: ");
        scanf("%d", &meses);
    }

    printf("Quanto sobra por mes no seu orcamento (R$): ");
    scanf("%lf", &disponivel);
    while (disponivel < 0) {
        printf("Valor invalido. Digite de novo: ");
        scanf("%lf", &disponivel);
    }

    /* Calculos */
    parcela_p = parcela_price(valor, taxa, meses);
    juros_p = total_juros_price(valor, taxa, meses);
    primeira_s = primeira_parcela_sac(valor, taxa, meses);
    ultima_s = ultima_parcela_sac(valor, taxa, meses);
    juros_s = total_juros_sac(valor, taxa, meses);

    /* Resultado Price */
    printf("\n--- TABELA PRICE (parcela fixa) ---\n");
    printf("Parcela: R$ %.2f\n", parcela_p);
    printf("Total de juros pago: R$ %.2f\n", juros_p);
    if (parcela_p <= disponivel) {
        printf("Cabe no orcamento? SIM\n");
    } else {
        printf("Cabe no orcamento? NAO\n");
    }

    /* Resultado SAC */
    printf("\n--- SAC (amortizacao constante) ---\n");
    printf("Primeira parcela: R$ %.2f\n", primeira_s);
    printf("Ultima parcela: R$ %.2f\n", ultima_s);
    printf("Total de juros pago: R$ %.2f\n", juros_s);
    if (primeira_s <= disponivel) {
        printf("Primeira parcela cabe no orcamento? SIM\n");
    } else {
        printf("Primeira parcela cabe no orcamento? NAO\n");
    }

    /* Comparacao */
    printf("\n--- COMPARACAO ---\n");
    if (juros_s < juros_p) {
        printf("O SAC paga R$ %.2f a menos de juros que a Price.\n", juros_p - juros_s);
    } else {
        printf("A Price paga R$ %.2f a menos de juros que o SAC.\n", juros_s - juros_p);
    }
}

void menu_simuladores(void) {
    int opcao;

    do {
        printf("\n=== SIMULADORES ===\n");
        printf("1 - Simulador de emprestimo \n2 - Simulador de juros \n");
        printf("0 - Voltar\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 2:
                menu_simulador_juros();
                break;
            case 1:
                menu_simulador_emprestimo();
                break;
            case 0:
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);
}
