#include <stdio.h>

int main() {

    //Declarando as características das cartas;
    char estado[50], codigo[10], cidade[50]; 
    unsigned long int populacao;
    int pontos, atributo;
    float areakm, pib, densidade, pibpercapita, superpoder, inverso, valor;

    char estado2[50], codigo2[10], cidade2[50]; 
    unsigned long int populacao2;
    int pontos2;
    float areakm2, pib2, densidade2, pibpercapita2, superpoder2, inverso2, valor2
    ;

    printf("Super Trunfo \n");

    //Comando para o usuário fazer;

    printf("Cadastre a primeira carta \n");

    printf("Digite o nome do estado: "); 
    scanf(" %s", estado); //Usuário digitando, e ele pode colocar um nome composto;

    printf("Digite o codigo da carta: ");
    scanf("%s", &codigo);

    printf("Digite o nome da cidade: ");
    scanf(" %s", &cidade);

    printf("Digite o numero da populacao: ");
    scanf("%lu", &populacao);

    printf("Digite o numero da area em km: ");
    scanf("%f", &areakm);
    
    printf("Digite o PIB: ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos);



    printf("Cadastre a segunda carta \n");

    printf("Digite o nome do estado: "); 
    scanf(" %s", estado2); 

    printf("Digite o codigo da carta: ");
    scanf("%s", &codigo2);

    printf("Digite o nome da cidade: ");
    scanf(" %s", &cidade2);

    printf("Digite o numero da populacao: ");
    scanf("%lu", &populacao2);

    printf("Digite o numero da area em km: ");
    scanf("%f", &areakm2);
    
    printf("Digite o PIB: ");
    scanf("%f", &pib2);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos2);

    //Calculos

    densidade = populacao / areakm;
    
    densidade2 = populacao2 / areakm2;

    pibpercapita = pib / populacao;

    pibpercapita2 = pib2 / populacao2;

    inverso = areakm / populacao;

    inverso2 = areakm2 / populacao2;    

    superpoder = (float)populacao + (float)areakm + (float)pib + (float)pibpercapita + (float)inverso + (float)pontos;

    superpoder2 = (float)populacao2 + (float)areakm2 + (float)pib2 + (float)pibpercapita2 + (float)inverso2 + (float)pontos2;
   
    //Imprimindo o que digitou;

    printf("Carta 1: \n");
    printf("Estado: %s\n", estado); 
    printf("Codigo: %s\n", codigo);
    printf("Nome da Cidade: %s\n", cidade);
    printf("Populacao: %lu\n", populacao);
    printf("Area: %2.f km²\n", areakm);
    printf("PIB: %2.f bilhões de reais\n", pib);
    printf("Numero de Pontos Turisticos: %d\n", pontos);
    printf("Densidade Populacional: %2.f hab/km²\n", densidade);
    printf("PIB per Capita: %2.f reais\n", pibpercapita);

    printf("Carta 2: \n");
    printf("Estado: %s\n", estado2); 
    printf("Codigo: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("Populacao: %lu\n", populacao2);
    printf("Area: %2.f km²\n", areakm2);
    printf("PIB: %2.f bilhões de reais\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", pontos2);
    printf("Densidade Populacional: %2.f hab/km²\n", densidade2);
    printf("PIB per Capita: %2.f reais\n", pibpercapita2);

    //Meni interativo
    printf("Jogador escolha um atributo\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Demográfica\n");
    scanf("%d", &atributo);
    
    printf("### Jogador 1 ###\n");
    printf("Nome do estado: %s\n", estado);

    printf("### Jogador 2 ###\n");
    printf("Nome do estado: %s\n", estado2);

    switch (atributo) //Escolha do jogador para o atributo
    {
    case 1:
        printf("Atributo escolhido: Populacao\n");
        valor = populacao; // variavel necessária para comparacao
        valor2 = populacao2;
        break;
    
    case 2:
        printf("Atributo escolhido: Area\n");
        valor = areakm;
        valor2 = areakm2;
        break;

    case 3:
        printf("Atributo escolhido: PIB\n");
        valor = pib;
        valor2 = pib2;
        break;

    case 4:
        printf("Atributo escolhido: Pontos Turisticos\n");
        valor = pontos;
        valor2 = pontos2;
        break;

    case 5:
        printf("Atributo escolhido: Densidade Demografica\n");
        valor = densidade;
        valor2 = densidade2;
        break;

    default:
        printf("Opcao invalida\n");
        break;
    }

    //Comparacao
    if (valor == valor2) {
        printf("Empate!\n");
    } else if ((atributo == 5 && valor < valor2) || (atributo != 5 && valor > valor2)) {
        printf("A Carta 1 venceu com o valor %.2f contra o valor %.2f da Carta 2.\n", valor, valor2);
    } else {
        printf("A Carta 2 venceu com o valor %.2f contra o valor %.2f da Carta 1.\n", valor2, valor);
    }

    return 0;
}  