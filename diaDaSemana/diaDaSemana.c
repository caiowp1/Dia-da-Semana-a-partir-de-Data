#include <stdio.h>
#include <stdbool.h>

bool verificaBissexto(int ano);

int totalBissextos(int ano); 

int diasDoMes(int mes, int ano);

int diaDoAno(int dia, int mes, int ano);

int epoca(int dia, int mes, int ano);

void diaDaSemana(int dia, int mes, int ano); 

int main(void) {

    int dia, mes, ano;

    printf("Digite uma data (dd/mm/aaaa):\n");

    scanf("%d/%d/%d", &dia, &mes, &ano);

    diaDaSemana(dia, mes, ano);

    printf("Pressione ENTER para sair...");
    getchar();
    getchar();

}