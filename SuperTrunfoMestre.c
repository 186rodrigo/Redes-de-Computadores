#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Objetivo: No nível novato você deve criar as cartas representando as cidades utilizando scanf para entrada de dados e printf para exibir as informações.

int main() {
  // Área para definição das variáveis para armazenar as propriedades das cidades
 //variáveis da primeira carta
    int carta1 = 1;
    char estado1;
    char codigo1[3];
    char cidade1[20];
    unsigned long populacao1;
    int turismo1;
    float area1, pib1, densidadepopulacional1, pibpercapita1, superpoder1;

//variáveis da segunda carta
    int carta2 = 2;
    char estado2;
    char codigo2[3];
    char cidade2[20];
    unsigned long populacao2;
    int turismo2;
    float area2, pib2, densidadepopulacional2, pibpercapita2, superpoder2;

//variáveis do resultado de comparações
    int resultadopopulacao;
    int resultadoarea;
    int resultadopib;
    int resultadoturismo;
    int resultadodensidadepopulacional;
    int resultadopibpercapita;
    int resultadosuperpoder;


  // Área para entrada de dados
//informações da primeira carta    
    printf("Digite os dados da carta %d: \n", carta1);
    printf("Digite o estado: \n");
    scanf(" %c", &estado1);
    printf("Digite a cidade: \n");
    scanf(" %[^\n]", &cidade1);
    printf("Digite o numero de habitantes: \n");
    scanf("%lu", &populacao1);
    printf("Digite a area em quilometros quadrados: \n");
    scanf("%f", &area1);
    printf("Digite o Produto Interno Bruto: \n");
    scanf("%f", &pib1);
    printf("Digite a quantidade de pontos turísticos: \n");
    scanf("%d", &turismo1);
    densidadepopulacional1 = (float) populacao1 / area1; //Calcular a Densidade Populacional
    pibpercapita1 = (float) (pib1 * 1000000000) / populacao1; //Calcular o PIB per Capita
    superpoder1 = (float) (populacao1 + area1 + pib1 + turismo1 + pibpercapita1) - densidadepopulacional1; //Calcular o Super Poder

//informações da segunda carta    
    printf("Digite os dados da carta %d: \n", carta2);
    printf("Digite o estado: \n");
    scanf(" %c", &estado2);
    printf("Digite a cidade: \n");
    scanf(" %[^\n]", &cidade2);
    printf("Digite o numero de habitantes: \n");
    scanf("%lu", &populacao2);
    printf("Digite a area em quilometros quadrados: \n");
    scanf("%f", &area2);
    printf("Digite o Produto Interno Bruto: \n");
    scanf("%f", &pib2);
    printf("Digite a quantidade de pontos turísticos: \n");
    scanf("%d", &turismo2);
    densidadepopulacional2 = (float) populacao2 / area2; //Calcular a Densidade Populacional
    pibpercapita2 = (float) (pib2 * 1000000000) / populacao2; //Calcular o PIB per Capita
    superpoder2 = (float) (populacao2 + area2 + pib2 + turismo2 + pibpercapita2) - densidadepopulacional2; //Calcular o Super Poder

  // Área para exibição dos dados da cidade
//exibir informações da carta1
    printf("Carta %d: \n", carta1);
    printf("Estado: %c\n", estado1);
    printf("Código: %c%02d\n", estado1, carta1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("População: %lu\n", populacao1);
    printf("Área: %.2f km2\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", turismo1);
    printf("Densidade Populacional: %.2f hab/km2\n", densidadepopulacional1);
    printf("PIB per Capita: %.2f reais\n", pibpercapita1);
    printf("Super Poder: %.2f\n", superpoder1);
    
//exibir informações da carta2
    printf("\n");
    printf("Carta %d: \n", carta2);
    printf("Estado: %c\n", estado2);
    printf("Código: %c%02d\n", estado2, carta2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("População: %lu\n", populacao2);
    printf("Área: %.2f km2\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", turismo2);
    printf("Densidade Populacional: %.2f hab/km2\n", densidadepopulacional2);
    printf("PIB per Capita: %.2f reais\n", pibpercapita2);
    printf("Super Poder: %.2f\n", superpoder2);

//Comparações com variável    

    resultadopopulacao = populacao1 > populacao2;
    resultadoarea = area1 > area2;
    resultadopib = pib1 > pib2;
    resultadoturismo = turismo1 > turismo2;
    resultadodensidadepopulacional = densidadepopulacional1 < densidadepopulacional2;
    resultadopibpercapita = pibpercapita1 > pibpercapita2;
    resultadosuperpoder = superpoder1 > superpoder2;

    printf("\n");
    printf("Comparação de Cartas:\n");
    printf("População: Carta 1 venceu (%d)\n", resultadopopulacao);
    printf("Área: Carta 1 venceu (%d)\n", resultadoarea);
    printf("PIB: Carta 1 venceu (%d)\n", resultadopib);
    printf("Pontos Turistícos: Carta 1 venceu (%d)\n", resultadoturismo);
    printf("Densidade Populacional: Carta 2 venceu (%d)\n", resultadodensidadepopulacional);
    printf("PIB per Capita: Carta 1 venceu (%d)\n", resultadopibpercapita);
    printf("Super Poder: Carta 1 venceu (%d)\n", resultadosuperpoder);


return 0;
} 
