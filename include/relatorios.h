#ifndef RELATORIOS_H
#define RELATORIOS_H

#include "tipos.h"
#include <stdio.h>

void mostrar_dados_viatura(viatura_t viatura, FILE *fp);
void mostrar_dados_ocorrencia(ocorrencia_t ocorrencia, FILE *fp);

void listar_viaturas(no_viatura_t *lista);
void listar_ocorrencias(no_ocorrencia_t *lista);

void listar_viaturas_ativas(no_viatura_t *lista);
void listar_viaturas_tipo(no_viatura_t *lista, char *tipo);
void listar_ocorrencias_atendidas_pendentes(bool mod, no_ocorrencia_t *lista);

void listar_viaturas_modelo(no_viatura_t *lista, char *modelo);
void listar_ocorrencias_tipo(no_ocorrencia_t *lista, char *tipo);
void listar_ocorrencias_atendidas_tipo(no_ocorrencia_t *lista, char *tipo);

void listar_ocorrencias_atendidas_data(no_ocorrencia_t *lista, data_t data_min, data_t data_max);

#endif