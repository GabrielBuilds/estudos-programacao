#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

struct no
{
    char nome[40];
    struct no *proximo; //ligamento para o outro no
};

typedef struct no No;

No *prepararNo(char nome[]) //cria um no
{
    No *novo;
    novo = (No *) malloc(sizeof(No)); // essa linha cria um novo nó na memoria e guarda o endereço dele no ponteiro novo
    if(novo == NULL)
    {
        printf("\n\aERRO. Acabou a memoria");
        exit(1);
    }
    else
    {
        strcpy(novo->nome, nome); //copia o texto de nome para dentro do nó
        novo->proximo = NULL; //	Diz que o nó ainda não aponta para ninguém
    }
    return novo;
}

void inserirNoInicio(No **inicio, No *novo) //o novo no aponta para o que era o primeiro e o inicio aponta para o novo nó
{
    novo->proximo = *inicio;
    *inicio = novo;
}

void imprimirLista(No *inicio)
{
    printf("\nIMPRESSAO da lista: ");
    if(inicio != NULL)
    {
        No *aux = inicio;
        while(aux != NULL)
        {
            printf("\nNome: %s", aux->nome);
            aux = aux->proximo;
        }
    }
    else
    {
        printf("\n\aERRO. Impossivel imprimir. Lista VAZIA.");
    }
}

void inserirNoFinal(No **pipoca, No *novo)
{
    if(*pipoca == NULL)
    {
        inserirNoInicio(pipoca, novo);
    }
    else
    {
        No *aux = *pipoca;
        while(aux->proximo != NULL)
        {
            aux = aux->proximo;
        }
        aux->proximo = novo;
    }
}

bool removerDoInicio(No **inicio, char nome[50])
{
    bool deuCerto = false;
    if(*inicio != NULL)
    {
        deuCerto = true;
        strcpy(nome, (*inicio)->nome);
        No *aux = *inicio;
        *inicio = (*inicio)->proximo;
        free(aux);
    }
    return(deuCerto);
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

int contaNos(No *inicio)
{
    int quantos = 0;
    No *aux = inicio;
    while(aux != NULL)
    {
        quantos++;
        aux = aux->proximo;
    }
    return quantos;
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

int main()
{
    No *inicio;
    inicio = NULL; // lista vazia
    No *novo;
    int vezes = 0;
    char nome[40];
    while(vezes++ < 5)
    {
        printf("\nDigite um nome para inserir no FINAL: ");
        gets(nome);
        novo = prepararNo(nome);
        inserirNoFinal(&inicio, novo);
    }
    imprimirLista(inicio);

    vezes = 0;
    while(vezes++ < 5)
    {
        printf("\nDigite um nome para inserir no INICIO: ");
        gets(nome);
        novo = prepararNo(nome);
        inserirNoInicio(&inicio, novo);
    }
    imprimirLista(inicio);

    char nomeRetornado[50];

    if(removerDoInicio(&inicio, nomeRetornado))
    {
        printf("\nNome removido do INICIO: %s", nomeRetornado);
    }
    else
    {
        printf("\nERRO na remocao do INICIO.");
    }
    imprimirLista(inicio);

    printf("\nDestruicao da lista...");
    char temCerteza;
    printf("\nTem certeza? (S/N) ");
    scanf(" %c", &temCerteza);
    if(toupper(temCerteza) == 'S')
    {
        destruirLista(&inicio);
    }
    imprimirLista(inicio);

    int quantidade = contaNos(inicio);
    printf("\nQuantidade de nos da lista: %i", quantidade);

    No *ultimo;
    ultimo = devolveUltimo(inicio);
    if(ultimo != NULL)
    {
        printf("\nUltimo nome da lista: %s", ultimo->nome);
    }
    return 1;
}
