#include <stdio.h>
int main(){
//variáveis da primeira carta
    char carta1 = 1;
    char estado1;
    char codigo1[3];
    char cidade1[20];
    int populacao1, turismo1;
    float area1, pib1;

//variáveis da segunda carta
    char carta2 = 2;
    char estado2;
    char codigo2[3];
    char cidade2[20];
    int populacao2, turismo2;
    float area2, pib2;

//informações da primeira carta    
    printf("Digite os dados da carta 1: \n");
    printf("Digite o estado: \n");
    scanf(" %c", &estado1);
    printf("Digite a cidade: \n");
    scanf("%s", &cidade1);
    printf("Digite o numero de habitantes: \n");
    scanf("%d", &populacao1);
    printf("Digite a area em quilometros quadrados: \n");
    scanf("%f", &area1);
    printf("Digite o Produto Interno Bruto: \n");
    scanf("%f", &pib1);
    printf("Digite a quantidade de pontos turísticos: \n");
    scanf("%d", &turismo1);

//informações da segunda carta    
    printf("Digite os dados da carta 2: \n");
    printf("Digite o estado: \n");
    scanf(" %c", &estado2);
    printf("Digite a cidade: \n");
    scanf("%s", &cidade2);
    printf("Digite o numero de habitantes: \n");
    scanf("%d", &populacao2);
    printf("Digite a area em quilometros quadrados: \n");
    scanf("%f", &area2);
    printf("Digite o Produto Interno Bruto: \n");
    scanf("%f", &pib2);
    printf("Digite a quantidade de pontos turísticos: \n");
    scanf("%d", &turismo2);

//exibir informações da carta1
    printf("Carta 1: \n");
    printf("Estado: %c\n", estado1);
    printf("Código: %c01\n", estado1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km2\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", turismo1);
    
//exibir informações da carta2
    printf("Carta 2: \n");
    printf("Estado: %c\n", estado2);
    printf("Código: %c02\n", estado2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km2\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", turismo2);

return 0;
}

