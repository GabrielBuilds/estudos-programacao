#include <stdio.h>
#define MAX 4

int main()
{
    float provas[MAX], pesos[MAX] = {0}, soma[MAX], mediafinal = 0;
    int indice;

    printf("-=-=-=-=-=-=-=-=\nVERIFICANDO NOTAS\n-=-=-=-=-=-=-=-=");
    for (indice = 0; indice < MAX; indice++)
    {
        do
        {
            printf("\nInsira as suas notas: ");
            scanf(" %f", &provas[indice]);
            if (provas[indice] < 0 || provas[indice] > 10)
            {
                printf("\nValor invalido!tente novamente\n");
            }

        } while (provas[indice] < 0 || provas[indice] > 10);
        do
        {
            printf("Insira os pesos: ");
            scanf(" %f", &pesos[indice]);
            if (pesos[indice] < 0 || pesos[indice] > 10)
            {
                printf("\nValor invalido!tente novamente\n");
            }

        } while (pesos[indice] < 0 || pesos[indice] > 10);
        soma[indice] = (provas[indice] * (pesos[indice] / 4)) / 10;
        mediafinal += soma[indice];
    }
    printf("RESULTADOS:\n");
    for (indice = 0; indice < MAX; indice++)
    {
        printf("\n%i", indice);
        printf("\nProva: %.0f\n", provas[indice]);
        printf("Pesos: %.0f\n", pesos[indice]);
    }
    printf("\nMedia final: %.2f", mediafinal);
    return 0;
}
