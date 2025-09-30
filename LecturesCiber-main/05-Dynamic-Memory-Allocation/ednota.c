
#include "ednota.h"

void limpar_buffer(){
    char c;
    while((c = getchar()) != '\n' && c != EOF);
}

void apresenta_aplicacao(){
    system(LIMPAR_TELA);
    printf("Bem-vindo ao EDNOTA – Sistema de Controle de Notas da disciplina de Estrutura de Dados\n\n");
    printf("Essa versão inicial utiliza apenas structs e ponteiros.\n"); 
    printf("Novas estruturas serão incorporadas nas próximas versões!\n");
}

void calcular_nota_final(Aluno *al) {
    float av1 = ((((al->aval1.av1_ap1 + al->aval1.av1_ap2 + al->aval1.av1_ap3) / 3) * 0.3) + (al->aval1.np1 * 0.7));
    float av2 = ((((al->aval2.av2_ap1 + al->aval2.av2_ap2 + al->aval2.av2_ap3) / 3) * 0.3) + (al->aval2.np2 * 0.7));
    al->aval1.av1 = av1;
    al->aval2.av2 = av2;

    al->nf = (av1 + av2) / 2;
}