#include "../include/consultas.h"
#include <string.h>

no_viatura_t *localizar_viatura_cod(uint8_t cod, no_viatura_t *lista){

    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->viatura.cod == cod) return lista; 
    }

    return NULL; 

}

no_ocorrencia_t *localizar_ocorrencia_cod(uint8_t cod, no_ocorrencia_t *lista){

    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->ocorrencia.cod == cod) return lista; 
    }

    return NULL; 

}


bool verificar_viatura_ativa(no_viatura_t *lista, uint8_t cod_viatura){

    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->viatura.cod == cod_viatura){
            if(lista->viatura.situacao == true)
        return true; 
        }
    }

    return false; 

}

bool verificar_ocorrencia_pendente(no_ocorrencia_t *lista, uint8_t cod_ocorrencia){

    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->ocorrencia.cod == cod_ocorrencia) return true; 
    }

    return false; 

}


no_ocorrencia_t *localizar_ocorrencia_viatura(no_ocorrencia_t *lista, uint8_t cod_pesq){

    for (lista; lista != NULL; lista = lista->prox) {
        if (lista->ocorrencia.cod_viatura == cod_pesq) return lista; 
    }

    return NULL; 

}

bool verificar_data(data_t data_inicio, data_t data_fim, data_t data_pesquisa){

    int min, max, pesq;

    min = data_inicio.dia*1000000+(data_inicio.mes*10000+(data_inicio.ano));
    max = data_fim.dia*1000000+(data_fim.mes*10000+(data_fim.ano));

    pesq = data_pesquisa.dia*1000000+(data_pesquisa.mes*10000+(data_pesquisa.ano));
    if (pesq < max){
        if(pesq > min){
            return true; 
        }
    } 


    return false; 
}


