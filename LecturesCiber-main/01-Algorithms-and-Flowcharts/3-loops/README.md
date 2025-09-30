# 03 - Atividades: Estrutura de Repetição 🔄 A Magia dos Loops!

Este documento contém atividades focadas na utilização de **Estruturas de Repetição (Loops)**, que permitem ao seu algoritmo executar um bloco de código várias vezes. Pense em tarefas repetitivas que você faz, como contar até 100, ou em um jogo que continua rodando até você decidir parar. Com loops, seu código faz isso por você! 🔁

--- 

### Exercícios de Estrutura de Repetição

1.  **Simulação de Múltiplas Solicitações de Empréstimo:**
    * **Problema:** Desenvolva um algoritmo que simule a solicitação e análise de **10 empréstimos**, utilizando a lógica do algoritmo "Cadastro e Análise de Solicitação de Empréstimo Bancário" (Exercício 2 do arquivo de Estrutura Condicional). Ao final das 10 simulações, o algoritmo deve imprimir a quantidade total de empréstimos concedidos e a quantidade total de empréstimos não concedidos.
    * **Exemplo de Funcionamento (Simplificado para 2 iterações):**
        * **Iteração 1:** (Dados do Empréstimo Aprovado)
        * **Iteração 2:** (Dados do Empréstimo Reprovado)
        * ... (mais 8 iterações) ...
    * **Exemplo de Saída Final (hipotética após 10 simulações):**
        ```
        Total de Empréstimos Aprovados: 7
        Total de Empréstimos Reprovados: 3
        ```

2.  **Sistema de Pedidos de Lanchonete:**
    * **Problema:** Implemente um algoritmo para um sistema de pedidos de lanchonete. O algoritmo deve exibir o cardápio, ler o código do item pedido e a quantidade desejada. O usuário deve poder escolher mais de um item (ou seja, fazer múltiplos pedidos) até que decida finalizar a compra. Ao final, o algoritmo deve calcular e imprimir o valor total a ser pago por todos os itens.
    * **Cardápio:**
        | Índice | Especificação      | Código | Preço   |
        | :----- | :----------------- | :----- | :------ |
        | 1      | Cachorro-quente    | 100    | R$ 5.20 |
        | 2      | Bauru simples      | 101    | R$ 6.30 |
        | 3      | Bauru com ovo      | 102    | R$ 6.50 |
        | 4      | Hambúrguer         | 103    | R$ 7.20 |
        | 5      | Cheeseburguer      | 104    | R$ 8.30 |
        | 6      | Refrigerante       | 105    | R$ 5.00 |
    * **Exemplo de Funcionamento:**
        ```
        --- Cardápio ---
        1 | Cachorro-quente | 100 | R$ 5.20
        ...
        6 | Refrigerante    | 105 | R$ 5.00
        ----------------
        Digite o código do item (ou 0 para finalizar): 100
        Digite a quantidade: 2
        Item adicionado. Valor parcial: R$ 10.40

        --- Cardápio ---
        ...
        Digite o código do item (ou 0 para finalizar): 105
        Digite a quantidade: 3
        Item adicionado. Valor parcial: R$ 25.40 (10.40 + 15.00)

        --- Cardápio ---
        ...
        Digite o código do item (ou 0 para finalizar): 0
        Pedido finalizado.
        Valor total a pagar: R$ 25.40
        ```

---
