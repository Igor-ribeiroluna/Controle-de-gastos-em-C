#include <stdio.h>

void exibir_menu(void);
int  ler_opcao(void);

void menu_receitas(void);
void menu_gastos(void);
void menu_categorias(void);
void menu_calendario(void);
void menu_simuladores(void);
void menu_dados(void);



int main(void) {
    int opcao;

    do {
        exibir_menu();
        opcao = ler_opcao();

        switch (opcao) {
            case 1:
                menu_receitas();
                break;
            case 2:
                menu_gastos();
                break;
            case 3:
                menu_categorias();
                break;
            case 4:
                menu_calendario();
                break;
            case 5:
                menu_simuladores();
                break;
            case 6:
                menu_dados();
                break;
            case 0:
                printf("Programa fechado.\n");
                break;
            default:
                printf("Opção inválida.\n");
        }
    } while (opcao != 0);

    return 0;
}

void exibir_menu(void) {
    printf("\n-- MENU DE GASTOS --\n");
    printf("[1] Receitas\n");
    printf("[2] Gastos\n");
    printf("[3] Categorias\n");
    printf("[4] Calendário\n");
    printf("[5] Simuladores\n");
    printf("[6] Dados\n");
    printf("[0] Sair\n");
}

int ler_opcao(){
    int opcao;
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);
    return opcao;
}

void menu_receitas(void){
    printf("Receitas (em breve)\n"); }
void menu_gastos(void){
    printf("Gastos (em breve)\n"); }
void menu_categorias(void){
    printf("Categorias (em breve)\n"); }
void menu_calendario(void){
    printf("Calendário (em breve)\n"); }
void menu_simuladores(void){
    printf("Simuladores (em breve)\n"); }
void menu_dados(void){ 
    printf("Dados (em breve)\n"); }
