#include "../include/listas.h"
#include "../include/utils.h"
#include "../include/consultas.h"
#include <stdlib.h>
#include <stdio.h>

void inicializar_lista_viaturas(controle_lista_viaturas_t *viaturas)
{
    viaturas->primeiro    = NULL;
    viaturas->ultimo      = NULL;
}

void inicializar_lista_ocorrencias(controle_lista_ocorrencias_t *ocorrencias)
{
    ocorrencias->primeiro    = NULL;
    ocorrencias->ultimo      = NULL;
}


viatura_t criar_novo_viatura()
{
    viatura_t viatura;

    printf("ID: ");
    scanf("%hhu", &viatura.cod);
    getchar();

    printf("Tipo (1-Carro  ,  2-Moto):");
    scanf("%i", &viatura.tipo);
    getchar();

    printf("Fabricante: ");
    fgets(viatura.fabricante, T_STR, stdin);
    retirar_enter(viatura.fabricante);
    formatar_maiuscula(viatura.fabricante);

    printf("Modelo: ");
    fgets(viatura.modelo, T_STR, stdin);
    retirar_enter(viatura.modelo);
    formatar_maiuscula(viatura.modelo);

    printf("Ano de Fabricacao: ");
    scanf("%i", &viatura.ano_fab);
    getchar();

    printf("Valor de aquisicao: ");
    scanf("%i", &viatura.valor_aquisicao);
    getchar();
    
    viatura.situacao = true;  // Ativo

    return viatura;
}

ocorrencia_t criar_novo_ocorrencia()
{
    ocorrencia_t ocorrencia;

    printf("ID: ");
    scanf("%hhu", &ocorrencia.cod);
    getchar();

    printf("Tipo: ");
    fgets(ocorrencia.fabricante, T_STR, stdin);
    retirar_enter(ocorrencia.fabricante);
    formatar_maiuscula(ocorrencia.fabricante);

    printf("\nDigite a data da ocorrencia: ");
    scanf("%i/%i/%i", &ocorrencia.data_ocor.dia, &ocorrencia.data_ocor.mes, &ocorrencia.data_ocor.ano);

    printf("\nDigite o nome de quem registrou a ocorrencia: ");
    fgets(ocorrencia.comunicante, T, stdin);
    retirar_enter(viatura.comunicante);
    formatar_maiuscula(viatura.comunicante);
    
    ocorrencia.cod_viatura = NULL;

    printf("Valor de aquisicao: ");
    scanf("%i", &ocorrencia.valor_aquisicao);
    getchar();
    
    ocorrencia.situacao = false;  // Ativo

    return ocorrencia;
}

// Criar o nó
no_viatura_t *criar_novo_no_viatura(viatura_t viatura)
{
    no_viatura_t *novo_no = NULL;

    novo_no = malloc(sizeof(no_viatura_t));

    novo_no->viatura  = viatura;
    novo_no->prox   = NULL;

    return novo_no;
}

no_ocorrencia_t *criar_novo_no_ocorrencia(ocorrencia_t ocorrencia)
{
    no_ocorrencia_t *novo_no = NULL;

    novo_no = malloc(sizeof(no_ocorrencia_t));

    novo_no->ocorrencia    = ocorrencia;
    novo_no->prox       = NULL;
    
    return novo_no;
}

// Inserir no na lista
void inserir_no_lista_viatura(controle_lista_viaturas_t *controle, no_viatura_t *no_viatura)
{
    if (!controle->primeiro && !controle->ultimo) {
        controle->primeiro = controle->ultimo = no_viatura;        
    }
    else {
        controle->ultimo->prox = no_viatura;
        controle->ultimo = no_viatura;
    }
}

void inserir_no_lista_ocorrencia(controle_lista_ocorrencias_t *controle, no_ocorrencia_t *no_ocorrencia)
{
    if (!controle->primeiro && !controle->ultimo) {
        controle->primeiro = controle->ultimo = no_ocorrencia;        
    }
    else {
        controle->ultimo->prox = no_ocorrencia;
        controle->ultimo = no_ocorrencia;
    }

}