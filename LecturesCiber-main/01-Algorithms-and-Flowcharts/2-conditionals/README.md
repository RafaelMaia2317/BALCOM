# 02 - Atividades: Estrutura Condicional 🚦

Este documento contém atividades focadas na utilização de **Estruturas Condicionais**, que permitem ao seu algoritmo tomar decisões e seguir caminhos diferentes com base em certas condições. Pense como um GPS que escolhe uma rota diferente se houver trânsito! 🛣️

---

### Estrutura Condicional

1.  **Análise de Aprovação de Empréstimo Simples:**
    * **Problema:** Desenvolva um algoritmo que leia o salário de um trabalhador e o valor da parcela de um empréstimo. Se o valor da parcela for maior que 20% do salário do trabalhador, o algoritmo deve imprimir a mensagem "Empréstimo reprovado". Caso contrário, deve imprimir "Empréstimo aprovado".
    * **Exemplo de Entrada 1:**
        * Salário: `2000.00`
        * Parcela do Empréstimo: `300.00`
    * **Exemplo de Saída 1:** `Empréstimo aprovado.` (Porque 300 é 15% de 2000, que é menor que 20%)
    * **Exemplo de Entrada 2:**
        * Salário: `1000.00`
        * Parcela do Empréstimo: `250.00`
    * **Exemplo de Saída 2:** `Empréstimo reprovado.` (Porque 250 é 25% de 1000, que é maior que 20%) 

2.  **Cadastro e Análise de Solicitação de Empréstimo Bancário:**
    * **Problema:** Elabore um algoritmo para descrever o processo de cadastro de solicitações de empréstimos de clientes de um banco. O programa deve ler os seguintes dados para cada solicitação:
        * Nome do Cliente
        * Salário do Cliente
        * Valor do Empréstimo Desejado
        * Número de Meses para Quitação
    * **Exemplo de Entrada:**
        * Nome: `Ana Silva`
        * Salário: `3000.00`
        * Valor Empréstimo: `5000.00`
        * Meses para Quitação: `10`
    * **Cálculos Internos:**
        * Parcela = `5000.00 / 10 = 500.00`
        * 20% do Salário = `3000.00 * 0.20 = 600.00`
    * **Exemplo de Saída:**
        ```
        Solicitação de Empréstimo:
        Cliente: Ana Silva
        Salário: R$ 3000.00
        Valor do Empréstimo Solicitado: R$ 5000.00
        Parcelas em: 10 meses
        Valor da Parcela Mensal: R$ 500.00
        Status do Empréstimo: APROVADO
        ```
        *(Note que se a parcela fosse R$ 700.00, por exemplo, a saída seria "REPROVADO")*

---
