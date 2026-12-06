#include "../include/menus.h"
#include "../include/listas.h"
#include "../include/utils.h"
#include "../include/arquivos.h"
#include "../include/relatorios.h"
#include "../include/consultas.h"
#include "../include/conf.h"

int main()
{
    controle_lista_viaturas_t lista_viaturas;
    controle_lista_ocorrencias_t lista_ocorrencias;
    

    // Inicializar as listas
    inicializar_lista_viaturas(&lista_viaturas);
    inicializar_lista_ocorrencias(&lista_ocorrencias);


    // Menus
    int opc_menu_principal, opc_menu_ocorrencias,
        opc_menu_atendimento, opc_menu_viaturas, opc_menu_exportacao;

    string nome_ocorrencia;
    no_ocorrencia_t *ocorrencia = NULL;    
    uint8_t id_ocorrencia;

    limpar_tela();
    
    // Ler dados dos arquivos binários
    ler_dados_viaturas(&lista_viaturas);
    ler_dados_ocorrencias(&lista_ocorrencias);

    do {
        limpar_tela();
        opc_menu_principal = menu_principal();

        switch (opc_menu_principal) {
            case 1: do {
                        limpar_tela();
                        opc_menu_viaturas = menu_viaturas();

                        switch (opc_menu_viaturas) {
                            
                            case 6: do {
                                        limpar_tela();
                                        opc_menu_exportacao = menu_exportar();

                                        switch (opc_menu_exportacao) {

                                                case 1: exportar_dados_viaturas_txt(lista_viaturas.primeiro);
                                                        break;

                                                case 2: exportar_dados_viaturas_csv(lista_viaturas.primeiro);
                                                        break;

                                                case 3: exportar_dados_viaturas_html(lista_viaturas.primeiro);
                                                        break;       
                                        }


                                    } while (opc_menu_exportacao != 0);
                                        

                        }

                    } while (opc_menu_viaturas != 0);
                    break;
            case 2: do {
                        limpar_tela();
                        opc_menu_ocorrencias = menu_ocorrencias();

                        switch (opc_menu_ocorrencias) {
                            
                            case 6: do {
                                        limpar_tela();
                                        opc_menu_exportacao = menu_exportar();

                                        switch (opc_menu_exportacao) {

                                                case 1: exportar_dados_ocorrencias_txt(lista_ocorrencias.primeiro);
                                                        break;

                                                case 2: exportar_dados_ocorrencias_csv(lista_ocorrencias.primeiro);
                                                        break;

                                                case 3: exportar_dados_ocorrencias_html(lista_ocorrencias.primeiro);
                                                        break;       
                                        }


                                    } while (opc_menu_exportacao != 0);

                        }

                    } while (opc_menu_ocorrencias != 0);
                    break;
            case 3: do {
                        limpar_tela();
                        opc_menu_atendimento = menu_atendimento();
                        
                        

                            
                        

                    } while (opc_menu_atendimento != 0);
                    break;            
        }

    } while (opc_menu_principal != 0);

    // Salvar dados
    salvar_dados_viaturas(lista_viaturas.primeiro);
    salvar_dados_ocorrencias(lista_ocorrencias.primeiro);

    return 0;
}
