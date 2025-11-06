//Trabalho feito por Afonso Guimaraes, Fabricio Milano, Lucas Busch e Pedro H. Toniolo; CRIAÇÃO DE PERSONAGENS.
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Atributos{
    int forca;
    int destreza;
    int vigor;
    int inteligencia;
    int fe;
    int sorte;
};

struct Caracteristicas{
    char genero;
    char nome[25];
};

struct Personagem{  
    char classe[20]; 
    int nivel;
    struct Atributos atributosBase;
    struct Caracteristicas dadosCaracteristicas;
};

void distribuirPontos(struct Personagem *personagem, int PontosDisponiveis);
int itensBuscar(char ItemNome[]);

int main(){
    int escolha = 1, escolhaclasse, num_personagens = 0;
    struct Personagem *lista_personagens = NULL;

    do {
        printf("===== -Portao dos Caidos- =====\n\n1 - Iniciar Jogo\n2 - Finalizar o Jogo\n\n");
        scanf("%d", &escolha);
        printf("\n");
    } while (escolha < 1 || escolha > 2);

    if(escolha == 1)
    {
        while (escolha != 3){
            do {
                printf("----- [MENU] -----\n\n1 - Lista de Personagens\n2 - Criar Personagem\n3 - Finalizar o Jogo\n\n");
                scanf("%d", &escolha);
                printf("\n");
            } while (escolha < 1 || escolha > 3);
            
            if(escolha == 3)
            {
                printf("\nJogo finalizado.\n");
                return 0;
            }
            else if(escolha == 1)
            {
                if (num_personagens == 0)
                {
                    printf("Nenhum personagem criado ainda.\n\n");
                } 
                else
                {
                    printf("--- Personagens Criados (%d) ---\n", num_personagens);

                    for (int i = 0; i < num_personagens; i++) {
                        printf("[%d] Nome: %s, Genero: %c, Classe: %s\n", i + 1, lista_personagens[i].dadosCaracteristicas.nome, lista_personagens[i].dadosCaracteristicas.genero, lista_personagens[i].classe);
                    }
                    printf("\n");
                }
            } 
            else if (escolha == 2) 
            {
                struct Personagem *ponteiro_temp;
                int indice = num_personagens;
                int tamanho = num_personagens + 1;

                if (lista_personagens == NULL) {
                    ponteiro_temp = (struct Personagem *)calloc(tamanho, sizeof(struct Personagem));
                } 
                else {
                    ponteiro_temp = (struct Personagem *)realloc(lista_personagens, tamanho * sizeof(struct Personagem));
                    printf("Tentando realocar memoria...\n");
                }

                lista_personagens = ponteiro_temp;

                printf("==== || Criacao de Personagem || ====\n\nEscolha sua Classe:\n");
                
                struct Personagem classesDisponiveis[6];

                strcpy(classesDisponiveis[0].classe, "Guerreiro");
                classesDisponiveis[0].nivel = 5;
                classesDisponiveis[0].atributosBase.forca = 7;
                classesDisponiveis[0].atributosBase.destreza = 5;
                classesDisponiveis[0].atributosBase.vigor = 6;
                classesDisponiveis[0].atributosBase.inteligencia = 3;
                classesDisponiveis[0].atributosBase.fe = 4;
                classesDisponiveis[0].atributosBase.sorte = 6;

                strcpy(classesDisponiveis[1].classe, "Bandido");
                classesDisponiveis[1].nivel = 3;
                classesDisponiveis[1].atributosBase.forca = 4;
                classesDisponiveis[1].atributosBase.destreza = 7;
                classesDisponiveis[1].atributosBase.vigor = 5;
                classesDisponiveis[1].atributosBase.inteligencia = 3;
                classesDisponiveis[1].atributosBase.fe = 3;
                classesDisponiveis[1].atributosBase.sorte = 7;

                strcpy(classesDisponiveis[2].classe, "Arcanista");
                classesDisponiveis[2].nivel = 4;
                classesDisponiveis[2].atributosBase.forca = 3;
                classesDisponiveis[2].atributosBase.destreza = 4;
                classesDisponiveis[2].atributosBase.vigor = 5;
                classesDisponiveis[2].atributosBase.inteligencia = 7;
                classesDisponiveis[2].atributosBase.fe = 3;
                classesDisponiveis[2].atributosBase.sorte = 8;

                strcpy(classesDisponiveis[3].classe, "Profeta");
                classesDisponiveis[3].nivel = 5;
                classesDisponiveis[3].atributosBase.forca = 5;
                classesDisponiveis[3].atributosBase.destreza = 3;
                classesDisponiveis[3].atributosBase.vigor = 5;
                classesDisponiveis[3].atributosBase.inteligencia = 4;
                classesDisponiveis[3].atributosBase.fe = 7;
                classesDisponiveis[3].atributosBase.sorte = 7;

                strcpy(classesDisponiveis[4].classe, "Forasteiro");
                classesDisponiveis[4].nivel = 4;
                classesDisponiveis[4].atributosBase.forca = 5;
                classesDisponiveis[4].atributosBase.destreza = 6;
                classesDisponiveis[4].atributosBase.vigor = 7;
                classesDisponiveis[4].atributosBase.inteligencia = 4;
                classesDisponiveis[4].atributosBase.fe = 3;
                classesDisponiveis[4].atributosBase.sorte = 5;

                strcpy(classesDisponiveis[5].classe, "Prisioneiro");
                classesDisponiveis[5].nivel = 1;
                classesDisponiveis[5].atributosBase.forca = 5;
                classesDisponiveis[5].atributosBase.destreza = 5;
                classesDisponiveis[5].atributosBase.vigor = 4;
                classesDisponiveis[5].atributosBase.inteligencia = 5;
                classesDisponiveis[5].atributosBase.fe = 5;
                classesDisponiveis[5].atributosBase.sorte = 4;

                do{
                    printf("\n0- Guerreiro -- 'Uma classe focada no combate fisico e em alta resistencia'\n1- Bandido -- 'Uma classe focada em ataques velozes e acertos criticos'\n");
                    printf("2- Arcanista -- 'Uma classe focada em magia arcana, usando inteligencia'\n3- Profeta -- 'Uma classe focada em magias divinas e suporte'\n");
                    printf("4- Forasteiro -- 'Uma classe mais versatil, focada em combate fisico e longa distancia'\n5- Prisioneiro -- 'Uma classe base, sem foco, completamente adaptavel'\n\n");
                    scanf("%d", &escolhaclasse);

                    if(escolhaclasse < 0 || escolhaclasse > 5)
                    {
                        printf("\nValor invalido, tente novamente.\n");
                    }
                    else
                    {
                        printf("\n+++ Informacoes da Classe +++\n");
                        printf("\nClasse: %s\n", classesDisponiveis[escolhaclasse].classe);
                        printf("Nivel: %d\n", classesDisponiveis[escolhaclasse].nivel);
                        printf("\n--- ATRIBUTOS ---\nFORCA: %d\n", classesDisponiveis[escolhaclasse].atributosBase.forca);
                        printf("DESTREZA: %d\n", classesDisponiveis[escolhaclasse].atributosBase.destreza);
                        printf("VIGOR: %d\n", classesDisponiveis[escolhaclasse].atributosBase.vigor);
                        printf("INTELIGENCIA: %d\n", classesDisponiveis[escolhaclasse].atributosBase.inteligencia);
                        printf("FE: %d\n", classesDisponiveis[escolhaclasse].atributosBase.fe);
                        printf("SORTE: %d\n", classesDisponiveis[escolhaclasse].atributosBase.sorte);

                        do{
                            printf("\nDeseja prosseguir com esta classe?\n\n1- Sim\n0- Nao\n\n");
                            scanf("%d", &escolha); 

                            if(escolha == 0)
                            {
                                printf("\nPortanto, escolha outra classe.\n");
                                escolhaclasse = -1;
                            }
                        } while(escolha < 0 || escolha > 1);
                    }
                } while(escolhaclasse < 0 || escolhaclasse > 5);

                printf("\nDistribua +6 pontos entre seus atributos:\n(Digite o numero referente ao atributo para adicionar 1 ponto por vez)\n");
                int pontosdisponiveis = 6;

                lista_personagens[indice] = classesDisponiveis[escolhaclasse];
        
                distribuirPontos(&lista_personagens[indice], pontosdisponiveis);

                char ItemEscolhido[100];

                printf("\n\nEscolha o Nome do Seu Personagem:\n");
                while (getchar() != '\n' && getchar() != EOF);
                fgets(lista_personagens[indice].dadosCaracteristicas.nome, 25, stdin);
                size_t tamstr = strlen(lista_personagens[indice].dadosCaracteristicas.nome);
                lista_personagens[indice].dadosCaracteristicas.nome[tamstr-1] = '\0';

                do {
                    printf("\nAgora Escolha o Genero do Seu Personagem:\n(M- masculino, F- feminino)\n");
                    scanf("%c", &lista_personagens[indice].dadosCaracteristicas.genero);
                } while(lista_personagens[indice].dadosCaracteristicas.genero != 'M' && lista_personagens[indice].dadosCaracteristicas.genero != 'F');
                
                printf("\n\n**/**/ Escolha De Armamento Extra **/**/\n");
                do {
                    printf("\nDigite o nome de uma arma medieval ou escudo para adiciona ao seu equipamento: \n(digite em letras minusculas e sem espacos)\n");
                    printf("Opcoes:\n[Espada Longa;\nArco Curto;\nCajado Magico;\nEscudo Grande;\nBroquel;\nAdaga;\nClava;\nCimitarra;\nRapiera;\nFoice;\nMartelo de Guerra;\nLanca;\nMachado de Batalha;\nBesta;\nCaestus]\n\n");
                    scanf("%99s", ItemEscolhido);
                } while(itensBuscar(ItemEscolhido) == 1);


                printf("\n---Seu Personagem Foi Criado Com Sucesso!---\n");
                printf("Resultado da criacao do personagem:\n\n");
                printf("Nome: %s\n", lista_personagens[indice].dadosCaracteristicas.nome);
                printf("Genero: %c\n", lista_personagens[indice].dadosCaracteristicas.genero);
                printf("Classe: %s\n", lista_personagens[indice].classe);

                num_personagens = tamanho;
            }
        }
    }
    else
    {
        printf("\nJogo finalizado.\n");
        return 0;
    }
}

void distribuirPontos(struct Personagem *personagem, int PontosDisponiveis)
{
    int escolha;

    printf("----Pontos Disponiveis: %d----\n\nDistribua seus pontos!\n\n",PontosDisponiveis);

    printf("---Escolha o atributo que voce deseja aumenta---\n1- FORCA: %d + 1", personagem->atributosBase.forca);
    printf("\n2- DESTREZA: %d + 1", personagem->atributosBase.destreza);
    printf("\n3- VIGOR: %d + 1", personagem->atributosBase.vigor);
    printf("\n4- INTELIGENCIA: %d + 1", personagem->atributosBase.inteligencia);
    printf("\n5- FE: %d + 1", personagem->atributosBase.fe);
    printf("\n6- SORTE: %d + 1\n\n", personagem->atributosBase.sorte);
    scanf("%d", &escolha);

    switch(escolha) {
        case 1:
            personagem->atributosBase.forca++;
            break;
        case 2:
            personagem->atributosBase.destreza++;
            break;
        case 3:
            personagem->atributosBase.vigor++;
            break;
        case 4:
            personagem->atributosBase.inteligencia++;
            break;
        case 5:
            personagem->atributosBase.fe++;
            break;
        case 6:
            personagem->atributosBase.sorte++;
            break;
        default:
            printf("Escolha invalida, tente novamente.\n");
            PontosDisponiveis++;
    }

    if(PontosDisponiveis == 1){
        printf("\n----Distribuicao de pontos concluida!----\n");
    }
    else{
        distribuirPontos(personagem, PontosDisponiveis - 1);
    }
}

int itensBuscar(char ItemNome[]) 
{
    int totalitens = 15;
    
    char armas[15][100] = {
        "espadalonga",
        "arcocurto",
        "cajadomagico",
        "escudogrande",
        "broquel",
        "adaga",
        "clava",
        "cimitarra",
        "rapiera",
        "foice",
        "martelodeguerra",
        "lanca",
        "machadodebatalha",
        "besta",
        "caestus"
    };

    for(int i = 0; i < totalitens; i++){
        if(strcmp(ItemNome, armas[i]) == 0){
            printf("\nItem '%s' adicionado!\n", ItemNome);
            return 0;
        }
    }
    
    printf("\nItem '%s' invalido. Tente novamente.\n", ItemNome);
    return 1;

}  



