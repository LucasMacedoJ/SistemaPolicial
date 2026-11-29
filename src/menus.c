#include "../include/menus.h"
#include <stdio.h>

int menu_principal(){

    int opc;

    
    printf("\nEscolha uma das opcoes abaixo:\n");
    printf("1. Cadastro de frota\n"); // pronto
    printf("2. Cadastro de ocorrencias\n");
    printf("3. Atendimento de ocorrencia\n");
    printf("0. Sair\n");
    printf("::");
    scanf("%i", &opc);
    getchar();

    return opc;
}

int menu_viaturas(){



}

int menu_ocorrencia(){



}

int menu_atendimento(){



}

int menu_exportar(){



}
