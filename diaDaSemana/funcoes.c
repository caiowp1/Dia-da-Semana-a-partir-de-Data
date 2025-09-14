#include <stdio.h>
#include <stdbool.h>

bool verificaBissexto(int ano) {

    bool resultado = false;

    if (ano%100 == 0) {

        if (ano%400 == 0) {

            resultado = true;

        }

    } else if(ano%4 == 0) {

        resultado = true;

    } else {
        
        resultado = false;

    }

    return resultado;

}

int totalBissextos(int ano) {

    int total = 0;

    for (int cont = 4; cont < ano; cont++) {

        if (verificaBissexto(cont) == true) {

            total++;

        }

    }

    return total;

}

int diasDoMes(int mes, int ano) {

    int dias;

    switch (mes) {

        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            
            dias = 31;
            break;

        case 4: case 6: case 9: case 11:

            dias = 30;
            break;

        case 2:

         if (verificaBissexto(ano) == true) {

            dias = 29;

         } else {

            dias = 28;

           }
            break;

    }

    return dias;

}

int diaDoAno(int dia, int mes, int ano) {

    for (int cont = mes - 1; cont > 0; cont--) {

        dia += diasDoMes(cont, ano);

    }

    return dia;

}

int epoca(int dia, int mes, int ano) {

    int anosNormal;
    int diasEpoca;

    anosNormal = (365 * (ano - 1)) - (365 * totalBissextos(ano));
    diasEpoca = anosNormal + (366 * totalBissextos(ano)) + diaDoAno(dia, mes, ano) - 1;

    return diasEpoca;

}

void diaDaSemana (int dia, int mes, int ano) {

    int diaInteresse;

    diaInteresse = epoca(dia, mes, ano) % 7;

    switch (diaInteresse) {

        case 0:

            printf("Segunda-feira\n");
            break;

        case 1:

            printf("Terca-feira\n");
            break;

        case 2:

            printf("Quarta-feira\n");
            break; 

        case 3:

            printf("Quinta-feira\n");
            break;

        case 4:

            printf("Sexta-feira\n");
            break;

        case 5:

            printf("Sabado\n");
            break;

        case 6:

            printf("Domingo\n");
            break;

    }

}