#include "../include/relatorios.h"
#include "../include/utils.h"
#include "../include/consultas.h"
#include "../include/consultas.h"
#include <string.h>


// Mostrar dados
void mostrar_dados_viatura(viatura_t viatura, FILE *fp)
{
    fprintf(fp, "COD: %hhu\n", viatura.cod);
    fprintf(fp, "Tipo: %s\n", tipo_viatura(viatura));
    fprintf(fp, "Fabricante: %s\n", viatura.fabricante);
    fprintf(fp, "Modelo: %s\n", viatura.modelo);
    fprintf(fp, "Ano de Fabricacao: %i\n", viatura.ano_fab);
    fprintf(fp, "Valor de aquisicao: %.2f\n", viatura.valor_aquisicao);
    fprintf(fp, "Status: %s\n\n", status_viatura(viatura));
}

void mostrar_dados_ocorrencia(ocorrencia_t ocorrencia, FILE *fp)
{
    fprintf(fp, "COD: %hhu\n", ocorrencia.cod);
    fprintf(fp, "Tipo: %s\n", ocorrencia.tipo);
    fprintf(fp, "Data: %i/%i/%i\n", ocorrencia.data_ocor.dia, ocorrencia.data_ocor.mes, ocorrencia.data_ocor.ano);
    fprintf(fp, "Comunicante: %s\n", ocorrencia.comunicante);
    fprintf(fp, "Status: %s\n", status_ocorrencia(ocorrencia));
    fprintf(fp, "Viatura que fez o atendimento: %s\n\n", viatura_ocorrencia(ocorrencia));
}

// Relatórios
void listar_viaturas(no_viatura_t *lista)
{
    while (lista) {
        mostrar_dados_viatura(lista->viatura, stdout);
        lista = lista->prox;
    }
}

void listar_ocorrencias(no_ocorrencia_t *lista)
{
    while (lista) {
        mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        lista = lista->prox;
    }
}

void listar_viaturas_ativas(no_viatura_t *lista)
{
    while (lista) {
        if(lista->viatura.situacao){
           mostrar_dados_viatura(lista->viatura, stdout); 
        }
        lista = lista->prox;
    }
}

void listar_viaturas_tipo(no_viatura_t *lista, char *tipo){



}

void listar_ocorrencias_atendidas_pendentes(bool mod, no_ocorrencia_t *lista)
{
    while (lista) {
        if(lista->ocorrencia.situacao == mod){
           mostrar_dados_ocorrencia(lista->ocorrencia, stdout); 
        }
        lista = lista->prox;
    }
}


void listar_viaturas_modelo(no_viatura_t *lista, char *modelo)
{
    while (lista) {
        if(!strcmp(lista->viatura.modelo, modelo)){
           mostrar_dados_viatura(lista->viatura, stdout); 
        }
        lista = lista->prox;
    }
}

void listar_ocorrencias_tipo(no_ocorrencia_t *lista, char *tipo)
{
    while (lista) {
        if (!strcmp(lista->ocorrencia.tipo, tipo))
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout);
        lista = lista->prox;
    }
}

void listar_ocorrencias_atendidas_tipo(no_ocorrencia_t *lista, char *tipo)  //recursiva
{
    if (lista == NULL)
        return;
    if (lista->ocorrencia.situacao) {
        if (!strcmp(lista->ocorrencia.tipo, tipo)) {
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout); 
        }
    }
    if (lista->prox != NULL)
        listar_ocorrencias_atendidas_tipo(lista->prox, tipo);
}

void listar_ocorrencias_atendidas_data(no_ocorrencia_t *lista, data_t data_min, data_t data_max)
{
    if (lista == NULL)
        return;

    if (lista->ocorrencia.situacao){
        if(verificar_data(data_min, data_max, lista->ocorrencia.data_ocor)){
            mostrar_dados_ocorrencia(lista->ocorrencia, stdout); 
        }
    }

    listar_ocorrencias_atendidas_data(lista->prox, data_min, data_max);
}


