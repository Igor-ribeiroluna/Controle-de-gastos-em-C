#ifndef RECEITAS_H
#define RECEITAS_H

#define RECEITAS_DESC_TAM 64
#define META_NOME_TAM 64
#define VALOR_MAXIMO 1000000000000.0


typedef enum{
    RECEITA_SALARIO = 1,
    RECEITA_EXTRA = 2
}TipoReceita;


typedef struct{
    int id;
    TipoReceita tipo;
    char descricao[RECEITAS_DESC_TAM];
    double valor;
    int dia,mes,ano;
}Receita;


typedef struct{
    int id;
    char nome[META_NOME_TAM];
    double valor_alvo;
    double valor_acumulado;
    int qtd_aportes;
} MetaEconomia;


int receita_data_valida(int dia, int mes, int ano);

int receita_adicionar(Receita **lista, int *qtd, TipoReceita tipo, const char *descricao, double valor, int dia, int mes, int ano);

int receita_buscar(Receita *lista, int qtd, int id);

int receita_atualizar(Receita *lista, int qtd, int id, TipoReceita tipo,  const char *descricao, double valor, int dia, int mes, int ano);

int receita_remover(Receita **lista, int *qtd, int id);



void receitas_listar(const Receita *lista, int qtd);

double receitas_total_mes(const Receita *lista, int qtd, int mes, int ano);

double receitas_total_ano(const Receita *lista, int qtd, int ano);



int meta_adicionar(MetaEconomia **lista, int *qtd, const char *nome, double valor_alvo, double valor_inicial);

MetaEconomia *meta_buscar(MetaEconomia *lista, int qtd, int id);

int meta_atualizar(MetaEconomia *lista, int qtd, int id, const char *nome, double valor_alvo, double valor_acumulado);

int meta_remover(MetaEconomia **lista, int *qtd, int id);

int meta_aportar(MetaEconomia *lista, int qtd, int id, double valor);

double meta_progresso(MetaEconomia *meta);

void metas_listar(const MetaEconomia *lista, int qtd);



int menu_receitas(const MetaEconomia *meta);

int menu_metas(const MetaEconomia *lista, int qtd);

#endif