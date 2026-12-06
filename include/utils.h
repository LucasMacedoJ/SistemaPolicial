#ifndef UTILS_H
#define UTILS_H

#include "tipos.h"

void limpar_tela();
void formatar_maiuscula(char *str);
void retirar_enter(char *str);
char *tipo_viatura(viatura_t viatura);
char *status_viatura(viatura_t viatura);
char *status_ocorrencia(ocorrencia_t ocorrencia);
char *viatura_ocorrencia(ocorrencia_t ocorrencia);

#endif