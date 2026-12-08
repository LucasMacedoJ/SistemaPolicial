#include "../include/arquivos.h"
#include "../include/conf.h"
#include "../include/listas.h"
#include "../include/relatorios.h"
#include "../include/utils.h"
#include <stdio.h>
#include <stdlib.h>

void salvar_dados_viaturas(no_viatura_t *viatura)
{
    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS, "wb");

    if (!fp) return;

    while (viatura) {
        fwrite(&viatura->viatura, sizeof(viatura_t), 1, fp);
        viatura = viatura->prox;
    }

    fclose(fp);
}

void salvar_dados_ocorrencias(no_ocorrencia_t *ocorrencia)
{
    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS, "wb");

    if (!fp) return;

    while (ocorrencia) {
        fwrite(&ocorrencia->ocorrencia, sizeof(ocorrencia_t), 1, fp);
        ocorrencia = ocorrencia->prox;
    }

    fclose(fp);

}

void ler_dados_viaturas(controle_lista_viaturas_t *controle)
{
    FILE *fp = NULL;

    fp = fopen(ARQ_VIATURAS, "rb");

    if (!fp) return;

    viatura_t novo_viatura;
    no_viatura_t *novo_no_viatura = NULL;

    // Percorrer o arquivo binário
    while (!feof(fp)) {        
        fread(&novo_viatura, sizeof(viatura_t), 1, fp);
        if (!feof(fp)) {
            novo_no_viatura = criar_novo_no_viatura(novo_viatura);
            inserir_no_lista_viatura(controle, novo_no_viatura);
        }

    }

    fclose(fp);
}
void ler_dados_ocorrencias(controle_lista_ocorrencias_t *controle)
{
    FILE *fp = NULL;

    fp = fopen(ARQ_OCORRENCIAS, "rb");

    if (!fp) return;

    ocorrencia_t novo_ocorrencia;
    no_ocorrencia_t *novo_no_ocorrencia = NULL;

    // Percorrer o arquivo binário
    while (!feof(fp)) {        
        fread(&novo_ocorrencia, sizeof(ocorrencia_t), 1, fp);
        if (!feof(fp)) {
            novo_no_ocorrencia = criar_novo_no_ocorrencia(novo_ocorrencia);
            inserir_no_lista_ocorrencia(controle, novo_no_ocorrencia);
        }

    }

    fclose(fp);

}

void exportar_dados_viaturas_csv(no_viatura_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(VIATURAS_CSV, "w");

    if (!fp) return;

    fprintf(fp, "COD viatura; Tipo; Fabricante; Modelo; Ano de Fabricação; Valor de Aquisição; Situação\n");

    while (lista) {
        fprintf(fp, "%hhu;", lista->viatura.cod);
        fprintf(fp, "%s;", tipo_viatura(lista->viatura));
        fprintf(fp, "%s;", lista->viatura.fabricante);
        fprintf(fp, "%s;", lista->viatura.modelo);
        fprintf(fp, "%i;", lista->viatura.ano_fab);
        fprintf(fp, "%.2f;", lista->viatura.valor_aquisicao);
        fprintf(fp, "%s\n", status_viatura(lista->viatura));
        

        lista = lista->prox;
    }

    fclose(fp);

}

void exportar_dados_viaturas_txt(no_viatura_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(VIATURAS_TXT, "w");

    if (!fp) return;

    while (lista) {
        mostrar_dados_viatura(lista->viatura, fp);
        lista = lista->prox;
    }

    fclose(fp);
}

void exportar_dados_viaturas_html(no_viatura_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(VIATURAS_HTML, "w");

    if (!fp) return;

    fprintf(fp, "<html>\n");
    fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
    fprintf(fp, "<body>\n");
    fprintf(fp, "<table border=\"1\">\n");

    fprintf(fp, "<thead>\n");
    fprintf(fp, "<tr>");
    fprintf(fp, "<th>COD</th>");
    fprintf(fp, "<th>Tipo</th>");
    fprintf(fp, "<th>Fabricante</th>");
    fprintf(fp, "<th>Modelo</th>");
    fprintf(fp, "<th>Ano de Fabricação</th>");
    fprintf(fp, "<th>Valor de Aquisição</th>");
    fprintf(fp, "<th>Situação</th>");
    fprintf(fp, "</tr>\n");
    fprintf(fp, "</thead>\n");

    fprintf(fp, "<tbody>\n");

    while (lista) {

        fprintf(fp, "<tr>");
        fprintf(fp, "<td>%hhu</td>", lista->viatura.cod);
        fprintf(fp, "<td>%s</td>", tipo_viatura(lista->viatura));
        fprintf(fp, "<td>%s</td>", lista->viatura.fabricante);
        fprintf(fp, "<td>%s</td>", lista->viatura.modelo);
        fprintf(fp, "<td>%i</td>", lista->viatura.ano_fab);
        fprintf(fp, "<td>%.2f</td>", lista->viatura.valor_aquisicao);
        fprintf(fp, "<td>%s</td>", status_viatura(lista->viatura));
        fprintf(fp, "</tr>\n");

        lista = lista->prox;
    }

    fprintf(fp, "</tbody>\n");
    fprintf(fp, "</table>\n");
    fprintf(fp, "</body>\n");
    fprintf(fp, "</html>\n");

    fclose(fp);
}

void exportar_dados_ocorrencias_csv(no_ocorrencia_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(OCORRENCIAS_CSV, "w");

    if (!fp) return;

    fprintf(fp, "COD ocorrencia;Tipo;Data;Comunicante;Situacao;Viatura que fez o atendimento\n");

    while (lista) {
        fprintf(fp, "%hhu;", lista->ocorrencia.cod);
        fprintf(fp, "%s;", lista->ocorrencia.tipo);
        fprintf(fp, "%i/%i/%i;", lista->ocorrencia.data_ocor.dia,
                lista->ocorrencia.data_ocor.mes, lista->ocorrencia.data_ocor.ano);
        fprintf(fp, "%s;", lista->ocorrencia.comunicante);
        fprintf(fp, "%s;", status_ocorrencia(lista->ocorrencia));
        fprintf(fp, "%s\n", viatura_ocorrencia(lista->ocorrencia));

        lista = lista->prox;
    }

    fclose(fp);

}

void exportar_dados_ocorrencias_txt(no_ocorrencia_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(OCORRENCIAS_TXT, "w");

    if (!fp) return;

    while (lista) {
        mostrar_dados_ocorrencia(lista->ocorrencia, fp);
        lista = lista->prox;
    }

    fclose(fp);
}

void exportar_dados_ocorrencias_html(no_ocorrencia_t *lista)
{
    FILE *fp = NULL;

    fp = fopen(OCORRENCIAS_HTML, "w");

    if (!fp) return;

    fprintf(fp, "<html>\n");
    fprintf(fp, "<head><meta charset=\"UTF-8\"></head>\n");
    fprintf(fp, "<body>\n");
    fprintf(fp, "<table border=\"1\">\n");

    fprintf(fp, "<thead>\n");
    fprintf(fp, "<tr>");
    fprintf(fp, "<th>COD</th>");
    fprintf(fp, "<th>Tipo</th>");
    fprintf(fp, "<th>Data</th>");
    fprintf(fp, "<th>Comunicante</th>");
    fprintf(fp, "<th>Situação</th>");
    fprintf(fp, "<th>Viatura que fez o atendimento</th>");
    fprintf(fp, "</tr>\n");
    fprintf(fp, "</thead>\n");

    fprintf(fp, "<tbody>\n");

    while (lista) {

        fprintf(fp, "<tr>");

        fprintf(fp, "<td>%hhu</td>", lista->ocorrencia.cod);
        fprintf(fp, "<td>%s</td>", lista->ocorrencia.tipo);
        fprintf(fp, "<td>%i/%i/%i</td>", lista->ocorrencia.data_ocor.dia,
                lista->ocorrencia.data_ocor.mes, lista->ocorrencia.data_ocor.ano);
        fprintf(fp, "<td>%s</td>", lista->ocorrencia.comunicante);
        fprintf(fp, "<td>%s</td>", status_ocorrencia(lista->ocorrencia));
        fprintf(fp, "<td>%s</td>", viatura_ocorrencia(lista->ocorrencia));

        fprintf(fp, "</tr>\n");

        lista = lista->prox;
    }

    fprintf(fp, "</tbody>\n");
    fprintf(fp, "</table>\n");
    fprintf(fp, "</body>\n");
    fprintf(fp, "</html>\n");

    fclose(fp);

}