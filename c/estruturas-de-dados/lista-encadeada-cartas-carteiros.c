#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

struct correspondencia
{
    char cep[15];
    char endereco[40];
    struct correspondencia *proximo;
};
typedef struct correspondencia Co;

struct no
{
    char prefixos[6];
    char nome[50];
    Co *correspondencias;
    struct no *proximo;
};
typedef struct no No;

Co *criarCo(char cep[], char endereco[])
{
    Co *novo;
    novo = (Co *) malloc(sizeof(Co));
    if(novo == NULL)
    {
        printf("\n\aErro. acabou a memoria");
        exit(1);
    }
    else
    {
        strcpy(novo->cep, cep);
        strcpy(novo->endereco, endereco);
        novo->proximo = NULL;
    }
    return novo;
}

No *prepararNo(char prefixos[], char nome[])
{
    No *novo;
    novo = (No *) malloc(sizeof(No));
    if(novo == NULL)
    {
        printf("\n\aErro. acabou a memoria");
        exit(1);
    }
    else
    {
        strcpy(novo->prefixos, prefixos);
        strcpy(novo->nome, nome);
        novo->correspondencias = NULL;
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

void novaCo(Co **inicio, Co *novo)
{
    novo->proximo = *inicio;
    *inicio = novo;
}

void inserirNoInicio(No **inicio, No *novo)
{
    novo->proximo = *inicio;
    *inicio = novo;
}

void imprimirCartas(Co *inicio)
{
    if(inicio != NULL)
    {
        Co *aux = inicio;
        while(aux != NULL)
        {
            printf("\n   CEP: %s | Endereco: %s", aux->cep, aux->endereco);
            aux = aux->proximo;
        }
    }
    else
    {
        printf("\n   (sem correspondencias)");
    }
}

No *buscarPrefixo(No *inicio, char prefixos[])
{
    No *aux = inicio;
    while(aux != NULL)
    {
        if(strcmp(aux->prefixos, prefixos) == 0)
        {
            return aux;
        }
        aux = aux->proximo;
    }
    return NULL;
}

void imprimirPorCarteiro(No *inicio, char carteiro[])
{
    bool achou = false;
    No *aux = inicio;
    while(aux != NULL)
    {
        if(strcmp(aux->nome, carteiro) == 0)
        {
            achou = true;
            printf("\nPrefixo %s:", aux->prefixos);
            imprimirCartas(aux->correspondencias);
        }
        aux = aux->proximo;
    }
    if(!achou)
    {
        printf("\n\aERRO. Carteiro nao cadastrado.");
    }
}

void destruirTudo(No **inicio)
{
    while(*inicio != NULL)
    {
        No *aux = *inicio;
        *inicio = (*inicio)->proximo;

        Co *carta = aux->correspondencias;
        while(carta != NULL)
        {
            Co *prox = carta->proximo;
            free(carta);
            carta = prox;
        }
        free(aux);
    }
}

void exibeMenu()
{
    system("cls");
    printf("SISTEMA DE ORGANIZACAO DE CORRESPONDENCIA\n");
    printf("\n1 - Incluir correspondencia\n");
    printf("2 - Imprimir por carteiro\n");
    printf("3 - Sair\n");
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
    No *inicio = NULL;
    No *no;
    Co *carta;
    char opcao;
    char prefixo[6];
    char cep[15];
    char nome[50];
    char endereco[40];

    do
    {
        exibeMenu();
        opcao = pegaOpcao();

        switch(opcao)
        {
        case '1':
            // incluir correspondencia
            printf("\nDigite o cep da correspondencia: ");
            meuFGets(cep, 15);
            if(strlen(cep) < 5)
            {
                printf("\n\aERRO. CEP invalido.");
                break;
            }

            printf("Digite o endereco dela: ");
            meuFGets(endereco, 40);

            strncpy(prefixo, cep, 5);
            prefixo[5] = '\0';

            no = buscarPrefixo(inicio, prefixo);
            if(no == NULL)
            {
                printf("Prefixo novo. Digite o nome do carteiro: ");
                meuFGets(nome, 50);
                no = prepararNo(prefixo, nome);
                inserirNoInicio(&inicio, no);
            }

            carta = criarCo(cep, endereco);
            novaCo(&no->correspondencias, carta);
            printf("\nCorrespondencia incluida.");
            break;
        case '2':
            // imprimir por carteiro
            printf("\nDigite o nome do carteiro: ");
            meuFGets(nome, 50);
            imprimirPorCarteiro(inicio, nome);
            break;
        case '3':
            destruirTudo(&inicio);
            printf("\nPrograma encerrado.");
            break;
        default:
            printf("\n\aOpcao invalida.");
        }

        if(opcao != '3')
        {
            printf("\n\nPressione ENTER para continuar...");
            getchar();
        }
    }
    while(opcao != '3');

    return 0;
}
