
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
    #define LIMPAR_TELA "cls"
#else
    #define LIMPAR_TELA "clear"
#endif

typedef struct{
    float emprestimoDesejado;
    int mesesQuitacao;
    float parcela;
    char situacaoEmprestimo[100];
} Emprestimo;

typedef struct{
    char nome[100];
    float salario;
    float salarioPos20;
    Emprestimo emp;
} Cliente;

void limpar_buffer();
void analisa_emprestimo(Cliente *cliente);

