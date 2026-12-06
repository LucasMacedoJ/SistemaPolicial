#include "../include/relatorios.h"
#include "../include/utils.h"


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
    fprintf(fp, "Status: %s\n\n", status_ocorrencia(ocorrencia));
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