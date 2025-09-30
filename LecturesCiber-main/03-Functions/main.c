// 
#include "analise_emprestimo.c"

void main(){

    system(LIMPAR_TELA);
    Cliente cliente;

    printf("----= Bem vindo ao analise empréstimo! =----\n\n");

    printf("Para começar digite o seu nome: ");
    scanf("%[^\n]",cliente.nome);

    printf("Agora digite o seu salário: R$ ");
    scanf("%f",&cliente.salario);

    Emprestimo emp;

    printf("Qual o emprésitmo desejado? De R$ ");
    scanf("%f",&emp.emprestimoDesejado);

    printf("Quantos meses para a quitação? ");
    scanf("%d",&emp.mesesQuitacao);

    cliente.emp = emp;

    analisa_emprestimo(&cliente);

    system(LIMPAR_TELA);

    /*

    Nome: Ana Silva
    Salário: R$ 3000.00
    Valor Empréstimo: R$ 5000.00
    Meses para Quitação: 10
    Valor máximo da parcela (20% do salário): R$ 600.00
    Valor da Parcela: R$ 500.00
    Situação do empréstimo: Aprovado

    */
    printf("Nome: %s\n",cliente.nome);
    printf("Salário: R$ %.2f\n",cliente.salario);
    printf("Valor empréstimo: R$ %.2f\n",cliente.emp.emprestimoDesejado);
    printf("Meses para Quitação: %d\n",cliente.emp.mesesQuitacao);
    printf("Valor máximo da parcela (20 por cento do salário): R$ %.2f\n", cliente.salarioPos20);
    printf("Valor da Parcela: R$ %.2f\n",cliente.emp.parcela);
    printf("Situação do empréstimo: %s\n",cliente.emp.situacaoEmprestimo);
}

