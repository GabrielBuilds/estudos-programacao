#include <stdio.h>
#define M 5

int main()
{
    int indice;
    int quantidades[M];
    float precototal;
    float fornecedor1[M], fornecedor2[M], custounitario[M];

    for (indice = 0; indice < M; indice++)
    {
        do
        {
            printf("Informe a quantidade do produto %i: ", indice);
            scanf(" %i", &quantidades[indice]);
            if (quantidades[indice] <= 0)
            {
                printf("\nQuantidade Invalida!");
            }
        } while (quantidades[indice] <= 0);
    }
    for (indice = 0; indice < M; indice++)
    {
        printf("Informe os valores com o fornecedor 1 do produto %i: ", indice);
        scanf(" %f", &fornecedor1[indice]);
    }
    for (indice = 0; indice < M; indice++)
    {
        printf("Informe os valores com o fornecedor 2 do produto %i: ", indice);
        scanf(" %f", &fornecedor2[indice]);
    }
    for (indice = 0; indice < M; indice++)
    {
        if (fornecedor1[indice] < fornecedor2[indice])
        {
            custounitario[indice] = fornecedor1[indice] * quantidades[indice];
        }
        else
        {
            custounitario[indice] = fornecedor2[indice] * quantidades[indice];
        }
        precototal += custounitario[indice];
    }
    printf("Quantidades: \n");
    for (indice = 0; indice < M; indice++)
    {
        printf("%i\n", quantidades[indice]);
    }
    printf("Fornecedor1:\n");
    for (indice = 0; indice < M; indice++)
    {
        printf("%.2f\n", fornecedor1[indice]);
    }
    printf("Fornecedor2:");
    for (indice = 0; indice < M; indice++)
    {
        printf("%.2f\n", fornecedor2[indice]);
    }
    printf("Custo unitario:\n");
    for (indice = 0; indice < M; indice++)
    {
        printf("%.2f\n", custounitario[indice]);
    }
    printf("Preco total: R$%.2f\n", precototal);

    return 0;
}
