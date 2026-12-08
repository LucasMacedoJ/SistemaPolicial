#include "../include/utils.h"
#include "../include/conf.h"
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <stdio.h>

void limpar_tela()
{
    system(COMANDO_LIMPAR_TELA);
}

void formatar_maiuscula(char *str)
{
    for (int i = 0; i < strlen(str); i++) {
        *(str+i) = toupper(*(str+i));
        // str[i] = toupper(str[i]);
    }
}

void retirar_enter(char *str)
{
    *(str+strlen(str)-1) = '\0';
    // str[strlen(str)-1] = '\0;
}

char *status_viatura(viatura_t viatura)
{
    if (viatura.situacao == true)
        return STATUS_ATIVO;
    
    return STATUS_INATIVO;
}

char *status_ocorrencia(ocorrencia_t ocorrencia)
{
    if (ocorrencia.situacao == false)
        return STATUS_PENDENTE;
    
    return STATUS_ATENDIDO;
}

char *viatura_ocorrencia(ocorrencia_t ocorrencia)
{
    static string cod_viatura;

    if (ocorrencia.cod_viatura == 0)
        return INVALIDO;
    
    itoa(ocorrencia.cod_viatura, cod_viatura, 10);
    return cod_viatura;
}

char *tipo_viatura(viatura_t viatura)
{
    if (viatura.tipo == 1)
        return CARRO;
    else if(viatura.tipo == 2)
        return MOTOCICLETA;
    else return INVALIDO;
}

void mostrar_mensagem(char *mensagem)
{
    printf("\n*** %s ***\n", mensagem);
    getchar();
}
