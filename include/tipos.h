#ifndef TIPOS_H
#define TIPOS_H

#include <stdbool.h>
#include <stdint.h>

#define T_STR 100

typedef char string[T_STR];

struct data
{
    int dia;
    int mes;
    int ano;
};

typedef struct viatura
{
    uint8_t cod;  // autoincrement
    int tipo; // 1 para carro 2 para moto
    string fabricante;
    string modelo;
    int ano_fab;
    float valor_aquisicao;
    bool situacao; // true ativo   false inativo
} viatura_t;

typedef struct ocorrencia
{
    uint8_t cod;               // autoincrement
    string tipo;           // esse aq possui multiplos tipos
    struct data data_ocor; // dd/mm/aaaa
    string comunicante;    // nome da pessoa q registrou a ocorrencia
    bool situacao;          // 1 atendida 0 pendente
    uint8_t cod_viatura;
} ocorrencia_t;


//Nós 

//viatura
typedef struct no_viatura
{
    viatura_t viatura;
    struct no_viatura *prox;
} no_viatura_t;

//ocorrencia
typedef struct no_ocorrencia 
{
    ocorrencia_t ocorrencia;
    struct no_ocorrencia *prox;
} no_ocorrencia_t;



//Controle

//viatura

typedef struct controle_lista_viaturas 
{
    no_viatura_t *primeiro;
    no_viatura_t *ultimo;
} controle_lista_viaturas_t;

//ocorrencia

typedef struct controle_lista_ocorrencias 
{
    no_ocorrencia_t *primeiro;
    no_ocorrencia_t *ultimo;
} controle_lista_ocorrencias_t;

#endif