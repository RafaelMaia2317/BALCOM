# 05 - Alocação Dinâmica de Memória: Espaço Extra na Hora Certa! 🧠📈

Imagine que você está jogando um game e seu inventário tem um limite de itens. Mas de repente, você encontra um item mágico que expande seu inventário! ✨ Em programação, a **alocação dinâmica de memória** é exatamente isso: pedir mais "espaço" para guardar coisas no seu programa *enquanto ele está rodando*, e não só quando você o cria.

Esta pasta é sobre como você pode ser o "gerente de espaço" do seu programa. É essencial para construir estruturas de dados que precisam crescer ou diminuir de tamanho, como uma lista de tarefas que você adiciona e remove o tempo todo.

**O que você vai encontrar aqui:**
* **Pedindo espaço:** As funções `malloc()`, `calloc()` e `realloc()` para solicitar memória. 🤝
* **Devolvendo o espaço:** A função `free()` para liberar a memória quando você não precisa mais dela (muito importante para não ter "lixo" acumulado!). 🗑️
* **Cuidado com a bagunça:** Entenda o que são `memory leaks` (vazamentos de memória) e `dangling pointers` (ponteiros "perdidos") e como evitá-los. 🚨
* **Arrays que crescem:** Exemplos práticos de como criar arrays que se expandem dinamicamente. 📏

Gerencie a memória como um profissional e evite dores de cabeça! 🧘

--- 

# **Preparação para Atividade Prática 02**

#### Problema

Seu objetivo é dar continuidade ao desenvolvimento do sistema de gerenciamento de notas de alunos (EDNOTA). Analise o código-fonte fornecido e implemente a funcionalidade de "Gerenciar Nota" (opção 2 do menu principal), que atualmente está comentada.

A tarefa principal é modificar e completar o código para que o cadastro das avaliações seja feito utilizando **alocação dinâmica de memória**. Isso permitirá que o sistema gerencie as notas de forma flexível, alocando espaço em tempo de execução conforme a necessidade.

---

#### Requisitos de Implementação

1.  **Habilitar a funcionalidade de Gerenciamento de Nota:** Descomente o código do `case 2` no `main.c` e adapte-o para usar alocação dinâmica.
2.  **Alocação Dinâmica para Avaliações:** As notas das avaliações (Avaliação 1 e Avaliação 2) devem ser armazenadas de forma dinâmica. Você deverá usar alocação dinâmica de memória para cada uma das notas, garantindo que elas sejam associadas corretamente ao aluno correspondente.
3.  **Associação de Notas:** Ao cadastrar as notas, a funcionalidade deve:
    * Solicitar a matrícula do aluno.
    * Pesquisar o aluno correspondente no array dinâmico.
    * Se o aluno for encontrado, permitir o cadastro de suas notas.
4.  **Uso de Ponteiros:** A função `calcular_nota_final` deve ser chamada para atualizar a nota final do aluno. Esta função deve receber um ponteiro para a `struct` do aluno, conforme a implementação original, garantindo que as modificações sejam feitas diretamente na memória.

---
