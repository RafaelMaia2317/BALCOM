
#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
    #define LIMPAR_TELA "cls"
#else
    #define LIMPAR_TELA "clear"
#endif

typedef struct{
    float av1_ap1, av1_ap2, av1_ap3, np1, av1; // Avaliacao 1
} Avaliacao1;

typedef struct{
    float av2_ap1, av2_ap2, av2_ap3, np2, av2; // Avaliacao 2
} Avaliacao2;

typedef struct {
    int matricula;
    char nome[100];

    Avaliacao1 aval1;
    Avaliacao2 aval2;
    
    float nf;
} Aluno;


void limpar_buffer();
void apresenta_aplicacao();
void calcular_nota_final(Aluno *al);