#ifndef CONF_H
#define CONF_H

#if defined(_WIN32)
#define COMANDO_LIMPAR_TELA "cls"
#elif defined(__linux__)
#define COMANDO_LIMPAR_TELA "clear"
#else
#define COMANDO_LIMPAR_TELA "clear"
#endif

#define STATUS_ATIVO "ATIVO"
#define STATUS_INATIVO "INATIVO"

#define STATUS_PENDENTE "PENDENTE"
#define STATUS_ATENDIDO "ATENDIDA"

#define CARRO "CARRO"
#define MOTOCICLETA "MOTO"

#define INVALIDO "Dado nao definido"

#define ARQ_VIATURAS      "./arquivos/viaturas.bin"
#define ARQ_OCORRENCIAS    "./arquivos/ocorrencias.bin"

#define VIATURAS_CSV      "./relatorios/lista_viaturas.csv"
#define VIATURAS_TXT      "./relatorios/lista_viaturas.txt"
#define VIATURAS_HTML     "./relatorios/lista_viaturas.html"

#define OCORRENCIAS_CSV    "./relatorios/lista_ocorrencias.csv"
#define OCORRENCIAS_TXT    "./relatorios/lista_ocorrencias.txt"
#define OCORRENCIAS_HTML   "./relatorios/lista_ocorrencias.html"

#endif