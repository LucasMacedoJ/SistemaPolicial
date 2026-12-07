#ifndef CONSULTAS_H
#define CONSULTAS_H

#include "tipos.h"

no_viatura_t *localizar_viatura_cod(uint8_t cod, no_viatura_t *lista);

no_ocorrencia_t *localizar_ocorrencia_cod(uint8_t cod, no_ocorrencia_t *lista);

bool verificar_viatura_ativa(no_viatura_t *lista, uint8_t cod_viatura);
bool verificar_ocorrencia_pendente(no_ocorrencia_t *lista, uint8_t cod_ocorrencia);
bool verificar_data(data_t data_inicio, data_t data_fim, data_t data_pesquisa);


no_ocorrencia_t *localizar_ocorrencia_viatura(no_ocorrencia_t *lista, uint8_t cod_pesq);




#endif