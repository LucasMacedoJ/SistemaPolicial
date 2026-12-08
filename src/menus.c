#include "../include/menus.h"
#include <stdio.h>

int menu_principal(){

    int opc;

    
    printf("Bem Vindo ao Sistema Policial 2.0\n");
    printf("--------------------------------\n");
    printf("1. Cadastro de frota\n");
    printf("2. Cadastro de ocorrencias\n");
    printf("3. Atendimento de ocorrencia\n");
    printf("0. Sair\n");
    printf("--------------------------------\n");
    printf("::");
    scanf("%i", &opc);
    getchar();

    return opc;
}

int menu_viaturas(){
    int opc;

    printf("Menu >>> Cadastro de frota\n");
    printf("--------------------------------\n");
    printf("1. Incluir nova viatura\n");
    printf("2. Listar todas as viaturas\n");
    printf("3. Listar viaturas ativas\n");
    printf("4. Listar viaturas por modelo\n");
    printf("5. Dar baixa em uma viatura\n");
    printf("6. Consultar viatura pelo codigo\n");
    printf("7. Exportar\n");
    printf("8. Excluir viatura\n");
    printf("0. Retornar\n");
    printf("--------------------------------\n");
    printf("::");
    scanf("%i", &opc);
    getchar();

    return opc;
}

int menu_ocorrencias(){
    int opc;

    printf("Menu >>> Cadastro de ocorrencias\n");
    printf("--------------------------------\n");
    printf("1. Nova ocorrencia\n");
    printf("2. Listar ocorrencias atendidas\n");
    printf("3. Listar ocorrencias pendentes\n");
    printf("4. Consultar ocorrencia por codigo\n");
    printf("5. Consulta ocorrencia por tipo\n");
    printf("6. Exportar\n");
    printf("7. Excluir ocorrencia\n");
    printf("0. Retornar\n");
    printf("--------------------------------\n");
    printf("::");
    scanf("%i", &opc);
    getchar();

    return opc;
}

int menu_atendimento(){
    int opc;

    printf("Menu >>> Atendimento de ocorrencia\n");
    printf("--------------------------------\n");
    printf("1. Atender uma ocorrencia pendente\n");
    printf("2. Listar ocorrencias atendidas por viatura\n");
    printf("3. Listar ocorrencias atendidas por tipo\n");
    printf("4. Listar ocorrencias atendidas por intevalo de data\n");
    printf("0. Retornar\n");
    printf("--------------------------------\n");
    printf("::");
    scanf("%i", &opc);
    getchar();

    return opc;
}

int menu_exportar(){
    int opc;

    printf("Exportar\n");
    printf("--------------------------------\n");
    printf("1.Exportar para .txt\n");
    printf("2.Exportar para .csv\n");
    printf("3.Exportar para .html\n");
    printf("0.Retornar\n");
    printf("--------------------------------\n");
    printf("::: ");
    scanf("%i", &opc);
    getchar();

    return opc;
}
