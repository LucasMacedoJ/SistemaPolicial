#ifndef LISTAS_H
#define LISTAS_H

#include "tipos.h"

void inicializar_lista_viaturas(controle_lista_viaturas_t *viaturas);
void inicializar_lista_ocorrencias(controle_lista_ocorrencias_t *ocorrencias);


viatura_t criar_novo_viatura();
ocorrencia_t criar_novo_ocorrencia();

no_viatura_t *criar_novo_no_viatura(viatura_t viatura);
no_ocorrencia_t *criar_novo_no_ocorrencia(ocorrencia_t ocorrencia);

void inserir_no_lista_viatura(controle_lista_viaturas_t *controle, no_viatura_t *no_viatura);
void inserir_no_lista_ocorrencia(controle_lista_ocorrencias_t *controle, no_ocorrencia_t *no_ocorrencia);

bool excluir_viatura(
    controle_lista_viaturas_t *viaturas,
    controle_lista_ocorrencias_t *ocorrencias,
    uint8_t codigo);
bool excluir_ocorrencia(controle_lista_ocorrencias_t *ocorrencias, uint8_t codigo);

#endif
