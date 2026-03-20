#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){    

    int opcao = 0;
    int limit = 0;
    char status[100][100];
    char tarefas[100][100];
    int concluir;
    int altera;

    while (opcao != 5){

        printf("\n***************Organizador de Tarefas***************\n"
        "1)Adicionar Tarefa\n"
        "2)Ver status das Tarefas\n"
        "3)Marcar tarefa como concluida\n"
        "4)Alterar tarefa\n"
        "5)Sair\n"
        "Digite sua opcao: ");

        scanf("%i", &opcao);

        switch (opcao){

        case 1:{

            int limit2;

            if(limit == 0){
            system("cls");
            printf("\n***************Adicionar Tarefas a lista***************\n\n"
            "Quantas tarefas quer Adicionar? ");

            scanf("%i", &limit);

                while (limit < 1 || limit > 100){
                    system("cls");
                    printf("\nValor excedeu 100 tarefas ou foi menor que 1 tarefa! \n");
                    printf("Digite novamente: ");
                    scanf("%i", &limit);
                }
                
                for(int i = 0; i < limit; i++){
                    printf("Tarefa %i): ", i+1);
                    scanf(" %[^\n]", tarefas[i]);

                    strcpy(status[i], "PENDENTE");
                }

            } else{

                system("cls");
                printf("\n***************Adicionar Tarefas a lista***************\n\n"
                "Quer adicionar mais quantas tarefas? ");

                scanf("%i", &limit2);

                limit2 += limit;
                
                while (limit2 > 100){
                    system("cls");
                    printf("\nValor excedeu 100 tarefas! \n");
                    printf("Digite novamente: ");
                    scanf("%i", &limit2);
                }

                for(int i = limit; i < limit2; i++){
                    printf("Tarefa %i): ", i+1);
                    scanf(" %[^\n]", tarefas[i]);

                    strcpy(status[i], "PENDENTE");
                }

                limit = limit2;
            }
            
            break;
        }

        case 2:{

            system("cls");
            printf("\n***************Status da Lista de Tarefas***************\n\n");

            if(limit==0){
                printf("Ainda nao ha Tarefas registradas!\n");
            }else{

                for(int i = 0; i < limit; i++){
                    printf("Tarefa %i): %s ---> %s \n", i +1, tarefas[i], status[i]);
                }

                system("pause");
            }  

            break;
        }
        case 3:{

            system("cls");
            printf("\n***************Alterar Status da Lista de Tarefas***************\n\n");

            if(limit==0){
                printf("Ainda nao ha Tarefas registradas!\n");

            }else{

                for(int i = 0; i < limit; i++){
                    printf("Tarefa %i): %s ---> %s \n", i +1, tarefas[i], status[i]);
                }
                
                printf("\nSelecione uma das tarefas para dar como (CONCLUIDA): ");
                scanf("%i", &concluir);

                while (concluir < 1|| concluir > limit){
                    printf("\nNao ha essa tarefa disponivel! \n");
                    printf("Digite novamente: ");
                    scanf("%i", &concluir);
                }

                strcpy(status[concluir -1], "  CONCLUIDA");

                printf("\nStatus alterado com sucesso!");
            }
            break;
        }

        case 4:{

            system("cls");
            printf("\n***************Alterar Tarefa da Lista***************\n\n");

            if(limit==0){
                printf("Ainda nao ha Tarefas registradas!\n");

            }else{
                for(int i = 0; i < limit; i++){
                    printf("Tarefa %i): %s ---> %s \n", i +1, tarefas[i], status[i]);
                }
                
                printf("\nDigite a Tarefa que deseja alterar: ");
                scanf("%i", &altera);

                while (altera < 1 || altera > limit){
                printf("\nNao ha essa tarefa disponivel! \n");
                printf("Digite novamente: ");
                scanf("%i", &altera);
                }   

                printf("Alterando a Tarefa %i): ", altera);
                scanf(" %[^\n]", tarefas[altera - 1]);

                strcpy(status[altera - 1], "  PENDENTE");

            }
                
            printf("\nAlteracao feita com sucesso!");
            break;
        }

        case 5:{

            printf("\nPrograma Finalizado!");

            break;
        }

        default:

            printf("\nOpcao Invalida!");

            break;
        }

    }
}