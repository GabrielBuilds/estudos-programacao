#include <stdio.h>

int main()
{
    int opcao;
    int chapa1 = 0, chapa2 = 0, chapa3 = 0, nulo = 0, branco = 0;
    int votosvalidos;
    float porcentagem;

    printf("BEM VINDO!\nELEICAO DO BAIAO DE MONIQUE\n");
    printf("Selecione a chapa em que voce deseja votar\n");
    printf("1=Chapa1\n2=Chapa2\n3=Chapa3\n0=Brancos\n");
    printf("Nulo = Qualquer outro valor\n");

    for (int c = 1; c <= 5; c++)
    {
        printf(": ");
        scanf(" %i", &opcao);

        if (opcao == 1){
            chapa1++;
        }
        else if (opcao == 2){
            chapa2++;
        }
        else if (opcao == 3){
            chapa3++;
        }
        else if (opcao == 0){
            branco++;
        }
        else {
            nulo++;
        }
    }
    votosvalidos = chapa1 + chapa2 + chapa3;

    printf("\n--- RESULTADOS ---\n");
    printf("A primeira chapa obteve %i votos\n", chapa1);
    printf("A segunda chapa obteve %i votos\n", chapa2);
    printf("A terceira chapa obteve %i votos\n", chapa3);
    printf("Obtivemos %i votos brancos\n", branco);
    printf("%i pessoas votaram nulo\n\n", nulo);

    int chapa_vencedora = 1;
    int mais_votos = chapa1;

    if (chapa2 > mais_votos) {
        mais_votos = chapa2;
        chapa_vencedora = 2;
    }
    if (chapa3 > mais_votos) {
        mais_votos = chapa3;
        chapa_vencedora = 3;
    }

    printf("AGORA VAMOS VERIFICAR A CHAPA VENCEDORA!\n");
    
    if (votosvalidos > 0) {
        porcentagem = (mais_votos * 100.0) / votosvalidos;
        
        if (porcentagem > 50.0) {
            printf("CHAPA VENCEDORA NO PRIMEIRO TURNO!\n");
        } else {
            printf("Haverá segundo turno.\n");
        }
        
        printf("A chapa vencedora foi a Chapa %i com %i votos.\n", chapa_vencedora, mais_votos);
        printf("Porcentagem dos votos válidos: %.2f%%\n", porcentagem);
    } else {
        printf("Nenhum voto válido registrado.\n");
    }

    return 0;
}
