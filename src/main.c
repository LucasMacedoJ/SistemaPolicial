#include "../include/listas.h"
#include "../include/utils.h"
#include "../include/consultas.h"
#include "../include/menus.h"
#include <stdlib.h>
#include <stdio.h>

int main(void)
{
    int opcao;

    do {
        opcao = menu_principal();

        switch (opcao) {
        case 1:
            menu_viaturas();
            break;
        case 2:
            menu_ocorrencia();
            break;
        case 3:
            menu_atendimento();
            break;
        case 0:
            break;
        default:
            printf("\nOpcao invalida.\n");
            break;
        }
    } while (opcao != 0);

    return 0;
}