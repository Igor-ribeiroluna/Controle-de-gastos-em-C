#ifndef SIMULADORES_H
#define SIMULADORES_H


/* Juros simples: M = C * (1 + i * n)
   taxa_mensal vem em porcentagem (ex.: 1.5 significa 1,5%) */
double montante_juros_simples(double capital, double taxa_mensal, int meses);

/* Juros compostos com aporte mensal (calculado mes a mes em um laco) */
double montante_juros_compostos(double capital, double taxa_mensal, int meses, double aporte_mensal);



/* Tabela Price: parcela fixa */
double parcela_price(double valor, double taxa_mensal, int meses);
double total_juros_price(double valor, double taxa_mensal, int meses);

/* SAC: parcelas que diminuem a cada mes */
double primeira_parcela_sac(double valor, double taxa_mensal, int meses);
double ultima_parcela_sac(double valor, double taxa_mensal, int meses);
double total_juros_sac(double valor, double taxa_mensal, int meses);

void menu_simuladores(void);
void menu_simulador_juros(void);
void menu_simulador_emprestimo(void);

#endif