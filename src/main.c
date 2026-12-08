#include "../include/menus.h"
#include "../include/listas.h"
#include "../include/utils.h"
#include "../include/arquivos.h"
#include "../include/relatorios.h"
#include "../include/consultas.h"
#include "../include/conf.h"
#include <stdio.h>

int main(void)
{
    controle_lista_viaturas_t lista_viaturas;
    controle_lista_ocorrencias_t lista_ocorrencias;
    int opc_menu_principal, opc_menu_ocorrencias;
    int opc_menu_atendimento, opc_menu_viaturas, opc_menu_exportacao;
    uint8_t id_ocorrencia, id_viatura;
    string modelo, tipo;
    data_t data_inicio, data_fim;
    viatura_t viatura_nova;
    ocorrencia_t ocorrencia_nova;
    no_viatura_t *viatura;
    no_ocorrencia_t *ocorrencia;

    inicializar_lista_viaturas(&lista_viaturas);
    inicializar_lista_ocorrencias(&lista_ocorrencias);
    ler_dados_viaturas(&lista_viaturas);
    ler_dados_ocorrencias(&lista_ocorrencias);

    do {
        limpar_tela();
        opc_menu_principal = menu_principal();

        switch (opc_menu_principal) {
            case 1:
                do {
                    limpar_tela();
                    opc_menu_viaturas = menu_viaturas();

                    switch (opc_menu_viaturas) {
                        case 1:
                            limpar_tela();
                            viatura_nova = criar_novo_viatura();
                            if (localizar_viatura_cod(viatura_nova.cod, lista_viaturas.primeiro) != NULL) {
                                printf("Ja existe uma viatura com esse codigo.\n");
                            } else {
                                inserir_no_lista_viatura(
                                    &lista_viaturas,
                                    criar_novo_no_viatura(viatura_nova));
                                printf("Viatura cadastrada.\n");
                            }
                            getchar();
                            break;
                        case 2:
                            limpar_tela();
                            listar_viaturas(lista_viaturas.primeiro);
                            getchar();
                            break;
                        case 3:
                            limpar_tela();
                            listar_viaturas_ativas(lista_viaturas.primeiro);
                            getchar();
                            break;
                        case 4:
                            limpar_tela();
                            printf("Modelo: ");
                            fgets(modelo, T_STR, stdin);
                            retirar_enter(modelo);
                            formatar_maiuscula(modelo);
                            listar_viaturas_modelo(lista_viaturas.primeiro, modelo);
                            getchar();
                            break;
                        case 5:
                            limpar_tela();
                            printf("Codigo da viatura: ");
                            scanf("%hhu", &id_viatura);
                            getchar();
                            viatura = localizar_viatura_cod(id_viatura, lista_viaturas.primeiro);
                            if (viatura == NULL) {
                                printf("Viatura nao encontrada.\n");
                            } else {
                                viatura->viatura.situacao = false;
                                printf("Baixa registrada.\n");
                            }
                            getchar();
                            break;
                        case 6:
                            limpar_tela();
                            printf("Codigo da viatura: ");
                            scanf("%hhu", &id_viatura);
                            getchar();
                            viatura = localizar_viatura_cod(id_viatura, lista_viaturas.primeiro);
                            if (viatura == NULL)
                                printf("Viatura nao encontrada.\n");
                            else
                                mostrar_dados_viatura(viatura->viatura, stdout);
                            getchar();
                            break;
                        case 7:
                            do {
                                limpar_tela();
                                opc_menu_exportacao = menu_exportar();
                                switch (opc_menu_exportacao) {
                                    case 1:
                                        exportar_dados_viaturas_txt(lista_viaturas.primeiro);
                                        printf("Arquivo TXT exportado.\n");
                                        getchar();
                                        break;
                                    case 2:
                                        exportar_dados_viaturas_csv(lista_viaturas.primeiro);
                                        printf("Arquivo CSV exportado.\n");
                                        getchar();
                                        break;
                                    case 3:
                                        exportar_dados_viaturas_html(lista_viaturas.primeiro);
                                        printf("Arquivo HTML exportado.\n");
                                        getchar();
                                        break;
                                }
                            } while (opc_menu_exportacao != 0);
                            break;
                        case 8:
                            limpar_tela();
                            printf("Codigo da viatura a excluir: ");
                            scanf("%hhu", &id_viatura);
                            getchar();
                            if (excluir_viatura(
                                    &lista_viaturas,
                                    &lista_ocorrencias,
                                    id_viatura))
                                printf("Viatura e ocorrencias associadas excluidas.\n");
                            else
                                printf("Viatura nao encontrada.\n");
                            getchar();
                            break;
                    }
                } while (opc_menu_viaturas != 0);
                break;

            case 2:
                do {
                    limpar_tela();
                    opc_menu_ocorrencias = menu_ocorrencias();

                    switch (opc_menu_ocorrencias) {
                        case 1:
                            limpar_tela();
                            ocorrencia_nova = criar_novo_ocorrencia();
                            if (localizar_ocorrencia_cod(ocorrencia_nova.cod, lista_ocorrencias.primeiro) != NULL) {
                                printf("Ja existe uma ocorrencia com esse codigo.\n");
                            } else {
                                inserir_no_lista_ocorrencia(
                                    &lista_ocorrencias,
                                    criar_novo_no_ocorrencia(ocorrencia_nova));
                                printf("Ocorrencia cadastrada.\n");
                            }
                            getchar();
                            break;
                        case 2:
                            limpar_tela();
                            listar_ocorrencias_atendidas_pendentes(true, lista_ocorrencias.primeiro);
                            getchar();
                            break;
                        case 3:
                            limpar_tela();
                            listar_ocorrencias_atendidas_pendentes(false, lista_ocorrencias.primeiro);
                            getchar();
                            break;
                        case 4:
                            limpar_tela();
                            printf("Codigo da ocorrencia: ");
                            scanf("%hhu", &id_ocorrencia);
                            getchar();
                            ocorrencia = localizar_ocorrencia_cod(id_ocorrencia, lista_ocorrencias.primeiro);
                            if (ocorrencia == NULL)
                                printf("Ocorrencia nao encontrada.\n");
                            else
                                mostrar_dados_ocorrencia(ocorrencia->ocorrencia, stdout);
                            getchar();
                            break;
                        case 5:
                            limpar_tela();
                            printf("Tipo da ocorrencia: ");
                            fgets(tipo, T_STR, stdin);
                            retirar_enter(tipo);
                            formatar_maiuscula(tipo);
                            listar_ocorrencias_tipo(lista_ocorrencias.primeiro, tipo);
                            getchar();
                            break;
                        case 6:
                            limpar_tela();
                            do {
                                limpar_tela();
                                opc_menu_exportacao = menu_exportar();
                                switch (opc_menu_exportacao) {
                                    case 1:
                                        exportar_dados_ocorrencias_txt(lista_ocorrencias.primeiro);
                                        printf("Arquivo TXT exportado.\n");
                                        getchar();
                                        break;
                                    case 2:
                                        exportar_dados_ocorrencias_csv(lista_ocorrencias.primeiro);
                                        printf("Arquivo CSV exportado.\n");
                                        getchar();
                                        break;
                                    case 3:
                                        exportar_dados_ocorrencias_html(lista_ocorrencias.primeiro);
                                        printf("Arquivo HTML exportado.\n");
                                        getchar();
                                        break;
                                }
                            } while (opc_menu_exportacao != 0);
                            break;
                        case 7:
                            limpar_tela();
                            printf("Codigo da ocorrencia a excluir: ");
                            scanf("%hhu", &id_ocorrencia);
                            getchar();
                            if (excluir_ocorrencia(&lista_ocorrencias, id_ocorrencia))
                                printf("Ocorrencia excluida.\n");
                            else
                                printf("Ocorrencia nao encontrada.\n");
                            getchar();
                            break;
                    }
                } while (opc_menu_ocorrencias != 0);
                break;

            case 3:
                do {
                    limpar_tela();
                    opc_menu_atendimento = menu_atendimento();

                    switch (opc_menu_atendimento) {
                        case 1:
                            printf("Codigo da ocorrencia pendente: ");
                            scanf("%hhu", &id_ocorrencia);
                            getchar();
                            ocorrencia = localizar_ocorrencia_cod(id_ocorrencia, lista_ocorrencias.primeiro);
                            if (ocorrencia == NULL || ocorrencia->ocorrencia.situacao) {
                                printf("Ocorrencia pendente nao encontrada.\n");
                                getchar();
                                break;
                            }

                            printf("Codigo da viatura ativa: ");
                            scanf("%hhu", &id_viatura);
                            getchar();
                            if (!verificar_viatura_ativa(lista_viaturas.primeiro, id_viatura)) {
                                printf("Viatura ativa nao encontrada.\n");
                            } else {
                                ocorrencia->ocorrencia.situacao = true;
                                ocorrencia->ocorrencia.cod_viatura = id_viatura;
                                printf("Ocorrencia atendida.\n");
                            }
                            getchar();
                            break;
                        case 2:
                            printf("Codigo da viatura: ");
                            scanf("%hhu", &id_viatura);
                            getchar();
                            for (ocorrencia = lista_ocorrencias.primeiro;
                                 ocorrencia != NULL;
                                 ocorrencia = ocorrencia->prox) {
                                if (ocorrencia->ocorrencia.situacao &&
                                    ocorrencia->ocorrencia.cod_viatura == id_viatura)
                                    mostrar_dados_ocorrencia(ocorrencia->ocorrencia, stdout);
                            }
                            getchar();
                            break;
                        case 3:
                            printf("Tipo da ocorrencia: ");
                            fgets(tipo, T_STR, stdin);
                            retirar_enter(tipo);
                            formatar_maiuscula(tipo);
                            listar_ocorrencias_atendidas_tipo(lista_ocorrencias.primeiro, tipo);
                            getchar();
                            break;
                        case 4:
                            printf("Data inicial (dd/mm/aaaa): ");
                            scanf("%d/%d/%d", &data_inicio.dia, &data_inicio.mes, &data_inicio.ano);
                            printf("Data final (dd/mm/aaaa): ");
                            scanf("%d/%d/%d", &data_fim.dia, &data_fim.mes, &data_fim.ano);
                            getchar();
                            listar_ocorrencias_atendidas_data(
                                lista_ocorrencias.primeiro,
                                data_inicio,
                                data_fim);
                            getchar();
                            break;
                    }
                } while (opc_menu_atendimento != 0);
                break;
        }
    } while (opc_menu_principal != 0);

    salvar_dados_viaturas(lista_viaturas.primeiro);
    salvar_dados_ocorrencias(lista_ocorrencias.primeiro);
    return 0;
}
