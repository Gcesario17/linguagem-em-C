#include <stdio.h>

    int main(){

    //Variaveis da carta 1

    char estado1;
    char codigo1 [10];
    char nomecidade1 [50];
    int populacao1;
    int pontosturisticos1;
    float area1;
    float pib1;
    float densidadepopulacional1;
    float pibpercapita1;

    //Variaveis da carta 2

    char estado2;
    char codigo2 [10];
    char nomecidade2 [50];
    int populacao2;
    int pontosturisticos2;
    float area2;
    float pib2;
    float densidadepopulacional2;
    float pibpercapita2;

    //entrada de dados carta 1

    printf("*** Carta 1 ***\n");

    printf("Estado 1: \n");
    scanf(" %c", &estado1);

    printf("Codigo 1: \n");
    scanf("%s", codigo1);

    printf("Nome da cidade 1: \n");
    scanf("%s", nomecidade1);

    printf("Populacao 1: \n");
    scanf("%d", &populacao1);

    printf("Pontos Turisticos 1: \n");
    scanf("%d", &pontosturisticos1);

    printf("Area 1: \n");
    scanf("%f", &area1);

    printf("PIB 1: \n");
    scanf("%f", &pib1);

    //entrada de dados carta 2

    printf("*** Carta 2 ***\n");

    printf("Estado 2: \n");
    scanf(" %c", &estado2);

    printf("Codigo 2: \n");
    scanf("%s", codigo2);

    printf("Nome da cidade 2: \n");
    scanf("%s", nomecidade2);

    printf("Populacao 2: \n");
    scanf("%d", &populacao2);

    printf("Pontos Turisticos 2: \n");
    scanf("%d", &pontosturisticos2);

    printf("Area 2: \n");
    scanf("%f", &area2);

    printf("PIB 2: \n");
    scanf("%f", &pib2);

    //Procesamento de calculos

    densidadepopulacional1 = populacao1 / area1;
    pibpercapita1 = pib1 / populacao1;

    densidadepopulacional2 = populacao2 / area2;
    pibpercapita2 = pib2 / populacao2;

    //Saida de dados

    printf("*** Resultados ***\n");
    
    printf("*** Carta 1 ***\n");

    printf("Estado 1: %c\n", estado1);
    printf("Codigo 1: %s\n", codigo1);
    printf("Nome da cidade 1: %s\n", nomecidade1);
    printf("População 1: %d\n", populacao1);
    printf("Pontos Turisticos 1: %d\n", pontosturisticos1);
    printf("Area 1: %.2f\n", area1);
    printf("PIB 1: %.2f\n", pib1);
    printf("Densidade Populacional 1: %.2f\n", densidadepopulacional1);
    printf("PIB Percapita 1: %.2f\n", pibpercapita1);
      
    printf("*** Carta 2 ***\n");

    printf("Estado 2: %c\n", estado2);
    printf("Codigo 2: %s\n", codigo2);
    printf("Nome da cidade 2: %s\n", nomecidade2);
    printf("População 2: %d\n", populacao2);
    printf("Pontos Turisticos 2: %d\n", pontosturisticos2);
    printf("Area 2: %.2f\n", area2);
    printf("PIB 2: %.2f\n", pib2);
    printf("Densidade Populacional 2: %.2f\n", densidadepopulacional2);
    printf("PIB Percapita 2: %.2f\n", pibpercapita2);

    return 0;
    
}
