#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int numeroJogador, numeroComputador, resultado;
    char tipoComparacao;

    //Gerar numero aleatorio
    srand(time(0));
    numeroComputador = rand() %100 + 1; //Número entre 1 e 100

    //Inicio o jogo
    printf("Bem-vindo ao jogo Maior, Menor ou Igual\n");
    printf("Voce deve escolher u numero e o tipo de comparacao.\n");
    printf("M. Maior\n");
    printf("N. Menor\n");
    printf("I. Igual\n");

    printf("Escolha a comparacao: ");
    scanf("%c", &tipoComparacao);

    printf("Digite seu numero (entre 1 e 100): ");
    scanf("%d", &numeroJogador);

    //Exibir numero do computador
    printf("O número do computador é: %d\n", numeroComputador);

    switch (tipoComparacao)
    {
    case 'M':
    case 'm':
        printf("Voce escolheu a opcao maior!\n");
        resultado = numeroJogador > numeroComputador ? 1 : 0;
        break;
    
    case 'N':
    case 'n':
        printf("Voce escolheu a opcao menor!\n");
        resultado = numeroJogador < numeroComputador ? 1 : 0;
        break;

    case 'I':
    case 'i':
        printf("Voce escolheu a opcao igual!\n");
        resultado = numeroJogador == numeroComputador ? 1 : 0;
        break;

    default:
        printf("Opcao do jogo invalida!");
        break;
    }

    printf("O numero do computador e: %d e do jogador e: %d\n", numeroComputador, numeroJogador);

    if(resultado == 1){
        printf("Parabens! Voce venceu!\n");
    }
    else{
        printf("Infelizmente! Voce perdeu!\n");
    }
}
