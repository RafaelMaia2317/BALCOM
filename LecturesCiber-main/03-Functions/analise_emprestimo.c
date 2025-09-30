
#include "analise_emprestimo.h"

void limpar_buffer(){
    char c;
    while((c = getchar()) != '\n' && c != EOF);
}

void analisa_emprestimo(Cliente *cliente){

    // Fazer validação de divisão.
    cliente->emp.parcela = cliente->emp.emprestimoDesejado / cliente->emp.mesesQuitacao;

    cliente->salarioPos20 =  cliente->salario * 0.2;

    if(cliente->emp.parcela <= cliente->salarioPos20){
        strcpy(cliente->emp.situacaoEmprestimo,"Aprovado");
    } else{
        strcpy(cliente->emp.situacaoEmprestimo,"Reprovado");
    }
}
