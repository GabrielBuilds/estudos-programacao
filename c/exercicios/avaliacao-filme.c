#include <stdio.h>

int main()
{
    int idade, nota;
    int nOtimo = 0, nBom = 0, nRegular = 0, nRuim = 0, nPessimo = 0;
    int somaIdadeOtimo = 0, somaIdadeBom = 0, somaIdadeRegular = 0, somaIdadeRuim = 0, somaIdadePessimo = 0;

    printf("====BEM VINDO A AVALIACAO DE FILME====");
    printf("\nPara avaliar o filme escolha entre:");
    printf("\n5-Otimo\n4-Bom\n3-Regular\n2-Ruim\n1-Pessimo\n");

    for (int c = 1; c <= 100; c++)
    {
        printf("\nDigite sua idade: ");
        scanf(" %i", &idade);

        printf("\nSELECIONE A NOTA: ");
        scanf(" %i", &nota);

        if (nota == 5)
        {
            nOtimo++;
            somaIdadeOtimo += idade;
            
        }
        else if (nota == 4)
        {
            nBom++;
            somaIdadeBom += idade;
        }
        else if (nota == 3)
        {
            nRegular++;
            somaIdadeRegular += idade;
        }
        else if (nota == 2)
        {
            nRuim++;
            somaIdadeRuim += idade;
        }
        else if (nota == 1)
        {
            nPessimo++;
           somaIdadePessimo += idade;
        }
        else
        {
            printf("NOTA INVALIDA! Digite uma nota entre 1 e 5.\n");
        }
    }
    printf("OBRIGADO PELA AVALIACAO");
    printf("\nNOTAS OBTIDAS:");

    printf("\nTivemos a quantidade de %i otimas", nOtimo);
    if (nOtimo > 0){
        printf(" -TIVEMOS A MEDIA DE %f anos", (float) somaIdadeOtimo / nOtimo);
    }
    printf("\nTivemos a quantidade de %i boas", nBom);
    if (nBom > 0){
        printf("\n-TIVEMOS A MEDIA DE %f anos", (float) somaIdadeBom / nBom);
    }
    printf("\nTivemos a quantidade de %i regulares", nRegular);
    if (nRegular > 0){
        printf("\n-TIVEMOS A MEDIA DE %f anos", (float) somaIdadeRegular / nRegular);
    }
    printf("\nTivemos a quantidade de %i ruins", nRuim);
    if (nRuim >0 ){
        printf("\n-TIVEMOS A MEDIA DE %f anos", (float) somaIdadeRuim / nRuim);
    }
    printf("\nTivemos a quantidade de %i pessimas", nPessimo);
    if (nPessimo > 0){
        printf("\n-TIVEMOS A MEDIA DE %.2f anos", (float) somaIdadePessimo/ nPessimo);
    }

    return 0;
}
