
#include "ednota.c"

void main(){

    apresenta_aplicacao();

    Aluno *p_aluno = (Aluno *) calloc(1, sizeof(Aluno));

    // Aluno aluno[2];

    int opcao = 0;
    int n = 0;

    do {
        printf("\n\nMenu:\n");
        printf("------------------------------------\n");
        printf("1. Gerenciar Aluno\n");
        printf("2. Gerenciar Nota\n");
        printf("3. Sair\n");
        printf("\n------------------------------------\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        if (opcao == 1){
            // Gerenciar Aluno
            system(LIMPAR_TELA);
            printf("Gerenciando Aluno.\n");
            printf("\n------------------------------------\n");
            printf("1. Cadastrar Aluno\n");
            printf("2. Consultar Aluno\n");
            printf("3. Excluir Aluno\n");
            printf("4. Voltar\n");
            printf("\n------------------------------------\n");
            printf("Escolha uma opção: ");
            int op_aluno;
            scanf("%d", &op_aluno);

            switch (op_aluno) {
                case 1:
                    int continuar = 1;
                    do {                     
                    
                        // Cadastrar Aluno
                        printf("Digite a matrícula: ");
                        scanf("%d", &p_aluno[n].matricula);
                        printf("Digite o nome: ");
                        limpar_buffer();
                        scanf("%[^\n]", p_aluno[n].nome); // Lê tudo até a quebra de linha

                        p_aluno[n].nf    = -1;

                        system(LIMPAR_TELA);
                        printf("\n--------------------------------------\n");
                        printf("Aluno cadastrado com sucesso!\n");
                        printf("--------------------------------------\n");
                    
                        printf("Deseja continuar cadastrando? (0 - não | 1 - sim): ");
                        scanf("%d", &continuar);

                        n++;
                        p_aluno = (Aluno *) realloc(p_aluno, (n+1)*sizeof(Aluno));                           

                    } while(continuar);
                    break;
                case 2:
                    // Consultar Aluno

                    system(LIMPAR_TELA);
                    for (int i = 0; i < n; i++){
                        printf("----------------𝐒𝐚𝐢𝐝𝐚------------------------------\n");
                        printf("Matricula: %d\n", p_aluno[i].matricula);
                        printf("Nome: %s\n", p_aluno[i].nome);
                        printf("----------------------------------------------------\n");                       
                    }

                    break;
                case 3:
                    // Excluir Aluno
                    break;
                case 4:
                    // Voltar
                    system(LIMPAR_TELA);
                    break;
                default:
                    limpar_buffer();
                    system(LIMPAR_TELA);
                    printf("\n----------------𝐄𝐫𝐫𝐨--------------------------\n");
                    printf("Opção inválida. \n");
                    printf("------------------------------------------------\n");
                    printf("\nAperte <ENTER> para voltar ao menu principal.");
                    getchar();
            }
        }
        else if (opcao == 2){
            // Gerenciar Nota
            /*
            system(LIMPAR_TELA);
            printf("Gerenciando Nota.\n");
            printf("\n------------------------------------\n");
            printf("1. Cadastrar Nota\n");
            printf("2. Consultar Nota\n");
            printf("3. Excluir Nota\n");
            printf("4. Voltar\n");
            printf("\n------------------------------------\n");
            printf("Escolha uma opção: ");
            int op_nota;
            scanf("%d", &op_nota);

            switch (op_nota) {
                case 1:
                    // Cadastrar Nota
                    int consulta_matricula;
                    printf("Informe a matrícula do Aluno: ");
                    scanf("%d", &consulta_matricula);

                    Avaliacao1 avaliacao1;
                    Avaliacao2 avaliacao2;

                    if (consulta_matricula == aluno.matricula) {
                        // Cadastrar Nota
                        printf("Informe a nota da atividade prática 1 da avaliação 1: ");
                        scanf("%f", &avaliacao1.av1_ap1);
                        printf("Informe a nota da atividade prática 2 da avaliação 1: ");
                        scanf("%f", &avaliacao1.av1_ap2);
                        printf("Informe a nota da atividade prática 3 da avaliação 1: ");
                        scanf("%f", &avaliacao1.av1_ap3);
                        printf("Informe a nota da prova 1: ");
                        scanf("%f", &avaliacao1.np1);
                        printf("Informe a nota da atividade prática 1 da avaliação 2: ");
                        scanf("%f", &avaliacao2.av2_ap1);
                        printf("Informe a nota da atividade prática 2 da avaliação 2: ");
                        scanf("%f", &avaliacao2.av2_ap2);
                        printf("Informe a nota da atividade prática 3 da avaliação 2: ");
                        scanf("%f", &avaliacao2.av2_ap3);
                        printf("Informe a nota da prova 2: ");
                        scanf("%f", &avaliacao2.np2);

                        aluno.aval1 = avaliacao1;
                        aluno.aval2 = avaliacao2;

                        calcular_nota_final(&aluno);

                        system(LIMPAR_TELA);
                        printf("----------------𝐒𝐚𝐢𝐝𝐚------------------------------\n");
                        printf("Matricula: %d\n", aluno.matricula);
                        printf("Nome: %s\n", aluno.nome);
                        printf("Avaliação 1: %.2f\n", aluno.aval1.av1);
                        printf("Avaliação 2: %.2f\n", aluno.aval2.av2);
                        printf("Nota Final: %.2f\n", aluno.nf);
                        printf("----------------------------------------------------\n");      
                        
                        limpar_buffer();
                        printf("\nAperte <ENTER> para voltar ao menu principal.");
                        getchar();     
                        system(LIMPAR_TELA);                   
                    }
                    else {
                        system(LIMPAR_TELA);
                        printf("\n----------------𝐄𝐫𝐫𝐨--------------------------\n");
                        printf("Aluno não encontrado.\n");
                        printf("------------------------------------------------\n");
                    }

                    break;
                case 2:
                    // Consultar Nota
                    break;
                case 3:
                    // Excluir Nota
                    break;
                case 4:
                    // Voltar
                    system(LIMPAR_TELA);
                    break;
                default:
                    limpar_buffer();
                    system(LIMPAR_TELA);
                    printf("\n----------------𝐄𝐫𝐫𝐨--------------------------\n");
                    printf("Opção inválida. \n");
                    printf("------------------------------------------------\n");
                    printf("\nAperte <ENTER> para voltar ao menu principal.");
                    getchar();
            }
            */
        }
        else if (opcao == 3){
            system(LIMPAR_TELA);
            printf("Saindo do sistema...\n");
        }
        else {
            limpar_buffer();
            system(LIMPAR_TELA);
            printf("\n----------------𝐄𝐫𝐫𝐨-----------------------------\n");
            printf("Opção inválida. \n");
            printf("------------------------------------------------\n");
            printf("\nAperte <ENTER> para voltar ao menu principal.");
            getchar();
        }
    } while (opcao != 3);

}
