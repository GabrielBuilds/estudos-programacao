#include <stdio.h>
#define MAX 10

int main()
{
    float salarioBruto[MAX], salarioLiquido[MAX];
    int filhos[MAX];
    int indice;

    for (indice = 0; indice < MAX; indice++)
    {
        do
        {
            printf("Qual o salario bruto do %i funcionario? \n", indice);
            scanf(" %f", &salarioBruto[indice]);
            if (salarioBruto[indice] <= 0)
            {
                printf("VALOR INVALIDO! TENTE NOVAMENTE\n");
            }
        } while (salarioBruto[indice] <= 0);

        do
        {
            printf("Quantos filhos o %i funcionario tem? \n", indice);
            scanf(" %i", &filhos[indice]);
            if (filhos[indice] < 0)
            {
                printf("VALOR INVALIDO! TENTE NOVAMENTE\n");
            }
        } while (filhos[indice] < 0);

        if (filhos[indice] == 1)
        {
            salarioLiquido[indice] = salarioBruto[indice] * 1.10;
        }
        else if (filhos[indice] == 2 || filhos[indice] == 3)
        {
            salarioLiquido[indice] = salarioBruto[indice] * 1.20;
        }
        else if (filhos[indice] >= 4)
        {
            salarioLiquido[indice] = salarioBruto[indice] * 1.30;
        }
        else
        {
            printf("Sem bonus! Nao possui filhos");
            salarioLiquido[indice] = salarioBruto[indice];
        }
    }
    for (indice = 0; indice < MAX; indice++)
    {
        printf("\nFuncionario %i: \n", indice);
        printf("salario bruto: %.2f \n", salarioBruto[indice]);
        printf("Filhos: %i \n", filhos[indice]);
        printf("Salario liquido: %.2f \n", salarioLiquido[indice]);
    }
}
