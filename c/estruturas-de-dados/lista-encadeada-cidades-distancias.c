#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

struct no
{
    char nomeCidade[40];
    int distancia;
    struct no *proximo;
};
typedef struct no No;

No *prepararNo(char nomeCidade[], int distancia)
{
    No *novo;
    novo = (No *) malloc(sizeof(No));
    if(novo == NULL)
    {
        printf("\n\aERRO. Acabou a memoria");
        exit(1);
    }
    else
    {
        strcpy(novo->nomeCidade, nomeCidade);
        novo->distancia = distancia;
        novo->proximo = NULL;
    }
    return novo;
}

char *meuFGets(char *string, int tamanho)
{
    if(fgets(string, tamanho, stdin) != NULL)
    {
        char *p = strchr(string, '\n');
        if(p != NULL)
        {
            *p = '\0';
        }
        else
        {
            int c;
            while((c = getchar()) != '\n' && c != EOF);
        }
    }
    else
    {
        string[0] = '\0';
    }
    return string;
}

void inserirNoInicio(No **inicio, No *novo)
{
    novo->proximo = *inicio;
    *inicio = novo;
}

void inserirNoFinal(No **inicio, No *novo)
{
    if(*inicio == NULL)
    {
        inserirNoInicio(inicio, novo);
    }
    else
    {
        No *aux = *inicio;
        while(aux->proximo != NULL)
        {
            aux = aux->proximo;
        }
        aux->proximo = novo;
    }
}

void lerRota(No **inicio)
{
    char nomeCidade[40];
    char texto[20];
    int distancia;
    No *novo;
    bool continua = true;

    while(continua)
    {
        printf("\nNome da cidade (ENTER vazio para terminar): ");
        meuFGets(nomeCidade, 40);
        if(strlen(nomeCidade) == 0)
        {
            continua = false;
        }
        else
        {
            printf("Distancia (km): ");
            meuFGets(texto, 20);
            distancia = atoi(texto);
            novo = prepararNo(nomeCidade, distancia);
            inserirNoFinal(inicio, novo);
        }
    }
}


void imprimirLista(No *inicio)
{
    if(inicio != NULL)
    {
        No *aux = inicio;
        while(aux != NULL)
        {
            printf("%s (%d km) -> ", aux->nomeCidade, aux->distancia);
            aux = aux->proximo;
        }
        printf("NULL");
    }
    else
    {
        printf("(lista vazia)");
    }
}

No *devolveUltimo(No *inicio)
{
    No *aux = NULL;
    if(inicio != NULL)
    {
        aux = inicio;
        while(aux->proximo != NULL)
        {
            aux = aux->proximo;
        }
    }
    return aux;
}
No *buscarCidade(No *inicio, char nomeCidade[])
{
    No *aux = inicio;
    while(aux != NULL)
    {
        if(strcmp(aux->nomeCidade, nomeCidade) == 0)
        {
            return aux;
        }
        aux = aux->proximo;
    }
    return NULL;
}

bool substituirRota(No **inicio1, No *inicio2)
{
    bool deuCerto = false;

    if(*inicio1 != NULL && inicio2 != NULL && inicio2->proximo != NULL)
    {
        No *ultimo2 = devolveUltimo(inicio2);
        No *antes = buscarCidade(*inicio1, inicio2->nomeCidade);
        No *depois = NULL;

        if(antes != NULL)
        {

            depois = buscarCidade(antes->proximo, ultimo2->nomeCidade);
        }

        if(antes != NULL && depois != NULL)
        {
            deuCerto = true;
            No *aux = antes->proximo;
            while(aux != depois)
            {
                No *prox = aux->proximo;
                free(aux);
                aux = prox;
            }
            antes->proximo = depois;

            antes->distancia = inicio2->distancia;
            depois->distancia = ultimo2->distancia;


            No *ligado = antes;
            No *meio = inicio2->proximo;
            while(meio != ultimo2)
            {
                No *copia = prepararNo(meio->nomeCidade, meio->distancia);
                ligado->proximo = copia;
                ligado = copia;
                meio = meio->proximo;
            }
            ligado->proximo = depois;
        }
    }
    return deuCerto;
}

void destruirLista(No **inicio)
{
    while(*inicio != NULL)
    {
        No *aux = *inicio;
        *inicio = (*inicio)->proximo;
        free(aux);
    }
}


void exibeMenu()
{
    system("cls");
    printf("SISTEMA DE ROTAS ENTRE CIDADES\n");
    printf("\n1 - Inserir cidades na rota 1 (original)\n");
    printf("2 - Inserir cidades na rota 2 (alternativa)\n");
    printf("3 - Substituir trecho da rota 1 pela rota 2\n");
    printf("4 - Imprimir as rotas\n");
    printf("0 - Sair\n");
}

char pegaOpcao()
{
    char linha[10];
    printf("\nDigite sua opcao: ");
    meuFGets(linha, 10);
    return toupper(linha[0]);
}

int main()
{
    No *inicio1 = NULL;
    No *inicio2 = NULL;
    char opcao;

    do
    {
        exibeMenu();
        opcao = pegaOpcao();

        switch(opcao)
        {
        case '1':
            lerRota(&inicio1);
            break;
        case '2':
            lerRota(&inicio2);
            break;
        case '3':
            if(substituirRota(&inicio1, inicio2))
            {
                printf("\nRota substituida com sucesso:\n");
                imprimirLista(inicio1);
            }
            else
            {
                printf("\n\aAVISO: nao e possivel substituir. A rota 2 precisa ter");
                printf("\npelo menos 2 cidades, e sua origem e destino devem existir");
                printf("\nna rota 1, com a origem antes do destino.");
            }
            break;
        case '4':
            printf("\nRota 1: ");
            imprimirLista(inicio1);
            printf("\nRota 2: ");
            imprimirLista(inicio2);
            break;
        case '0':
            destruirLista(&inicio1);
            destruirLista(&inicio2);
            printf("\nPrograma encerrado.");
            break;
        default:
            printf("\n\aOpcao invalida.");
        }

        if(opcao != '0')
        {
            printf("\n\nPressione ENTER para continuar...");
            getchar();
        }
    }
    while(opcao != '0');

    return 0;
}
