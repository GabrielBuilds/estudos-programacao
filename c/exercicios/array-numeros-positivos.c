#include <stdio.h>
#define MAX 50

int main()
{
    int raio[MAX];
    int numero, desejado;
    int indice;
    int total_inserido = 0;
    int continuar;

    for (indice = 0; indice < MAX; indice++)
    {
        raio[indice] = -1;
    }

    do
    {
        if (total_inserido == MAX)
        {
            printf("\nO array esta completamente cheio! Nao e possivel inserir mais nada.\n");
            break;
        }

        do
        {
            printf("\nForneca um numero inteiro positivo para o array: ");
            scanf("%i", &numero);
            if (numero < 0)
            {
                printf("Numero invalido! O numero deve ser positivo.\n");
            }
        } while (numero < 0);

        printf("Em qual indice (0 a 49) deseja guarda-lo? ");
        scanf("%i", &desejado);

        if (desejado < 0 || desejado >= MAX)
        {
            printf("Erro: O valor do indice e invalido!\n");
        }

        else if (raio[desejado] != -1)
        {
            printf("Erro: A posicao indicada pelo indice ja esta ocupada!\n");
        }

        else
        {
            raio[desejado] = numero;
            total_inserido++;
            printf("Numero inserido com sucesso na posicao %i!\n", desejado);
        }

        printf("\nDeseja continuar inserindo? (1 - Sim / 0 - Nao/Desistir): ");
        scanf("%i", &continuar);

    } while (continuar != 0);

    printf("\n--- ESTADO FINAL DO ARRAY ---\n");
    for (indice = 0; indice < MAX; indice++)
    {
        if (raio[indice] != -1)
        {
            printf("POSICAO[%02i]: %i\n", indice, raio[indice]);
        }
        else
        {
            printf("POSICAO[%02i]: [Vazia]\n", indice);
        }
    }

    return 0;
}
