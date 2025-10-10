#include <stdio.h>

int main()

{
    // Declaração das variáveis
    char estado;
    int codigo;
    char cidade[50];
    unsigned long int habitantes_01;
    unsigned long int habitantes_02;
    float area_01;
    float area_02;
    float pib_01;
    float pib_02;
    int pontosT_01;
    int pontosT_02;
    float densidade_01;
    float densidade_02;
    float pibPerCapital_01;
    float pibPerCapital_02;
    float superpoder_01;
    float superpoder_02;

    printf("--bem-vindo-ao-jogo-de-cartas-super-trunfo--\n");
    printf("---VAMOS-CRIAR-SUA-PRIMEIRA-CARTA01---\n");
    // entrada de dados da primeira carta
    printf("escolha uam letra de A a H para representar os estado\n");
    scanf(" %c", &estado);
    printf("escolha o codigo da carrta, ex: 01, 02, 03,etc...\n");
    scanf(" %d", &codigo);
    printf("voce escolheu a carta do estado %c%d\n", estado, codigo);
    printf("agora escolha o nome da cidade\n");
    scanf(" %s", &cidade);
    printf(" qual o numero de habitates?\n");
    scanf(" %d", &habitantes_01);
    printf(" qual a area da cidade(em km2)?\n");
    scanf(" %f", &area_01);
    printf(" qual o PIB da cidade?\n");
    scanf(" %f", &pib_01);
    printf(" quantos ponntos de turismo a na cidade?\n");
    scanf(" %d", &pontosT_01);
    printf("sua carta %c%d\n", estado, codigo);
    printf("---Sua--Carta o1-----\n ");
    printf("Estado:% c\n", estado);
    printf("Codigo:% d\n", codigo);
    printf("Cidade:% s\n", cidade);
    printf("Habitantes:%ld\n", habitantes_01);
    printf("Area:% .2f\n", area_01);
    printf("Pib:% .2f\n", pib_01);
    printf("Pontos de Turismo:% d\n", pontosT_01);

    // caululo de densidade demografica e pib per capita
    densidade_01 = (float)habitantes_01 / area_01;
    pibPerCapital_01 = (float)pib_01 / habitantes_01;
    printf("Densidade Demografica: %.2f\n", densidade_01);
    printf("PIB per Capita: %.2f\n", pibPerCapital_01);
    // caulculo de super poder
    superpoder_01 = pibPerCapital_01 + pontosT_01 + habitantes_01 + area_01 - densidade_01;
    printf("Seu super poder e: %.2f\n", superpoder_01);

    printf("---AGORA-VAMOS-CRIAR-SUA-SEGUNDA-CARTA02---\n");
    // entrada de dados da segunda carta
    printf("escolha uam letra de A a H para representar os estado\n");
    scanf(" %c", &estado);
    printf("escolha o codigo da carta\n");
    scanf(" %d", &codigo);
    printf("voce escolheu a carta do estado %c%d\n", estado, codigo);
    printf("agora escolha o nome da cidade\n");
    scanf(" %s", &cidade);
    printf(" qual o numero de habitates?\n");
    scanf(" %d", &habitantes_02);
    printf(" qual a area da cidade(em km2)?\n");
    scanf(" %f", &area_02);
    printf(" qual o PIB da cidade?\n");
    scanf(" %f", &pib_02);
    printf(" quantos ponntos de turismo a na cidade?\n");
    printf("---Sua--Carta o2-----\n ");
    printf("Estado:% c\n", estado);
    printf("Codigo:% d\n", codigo);
    printf("Cidade:% s\n", cidade);
    printf("Habitantes:% ld\n", habitantes_02);
    printf("Area:% .2f\n", area_02);
    printf("Pib:% .2f\n", pib_02);
    printf("Pontos de Turismo:% d\n", pontosT_02);

    // caululo de densidade demografica e pib per capitaS
    densidade_02 = (float)habitantes_02 / area_02;
    pibPerCapital_02 = (float)pib_02 / habitantes_02;
    printf("Densidade Demografica: %.2f\n", densidade_02);
    printf("PIB per Capita: %.2f\n", pibPerCapital_02);
    superpoder_02 = pibPerCapital_02 + pontosT_02 + habitantes_02 + area_02 - densidade_02;
    printf("Seu super poder e: %.2f\n", superpoder_02);
    // comparaçao das cartas
    printf("----RESULTADO DA BATALHA----\n");

    if (habitantes_01 > habitantes_02)
    {
        printf("habitantes: carta01 venceu\n");
    }
    else
    {
        printf("habitantes: carta02 venceu\n");
    }
    if (area_01 > area_02)
    {
        printf("area: carta01 venceu\n");
    }
    else
    {
        printf("area: carta02 venceu\n");
    }
    if (pib_01 < pib_02)
    {
        printf("pib: carta01 venceu\n");
    }
    else
    {
        printf("pib: carta02 venceu\n");
    }
    if (pontosT_01 < pontosT_02)
    {
        printf("pontos de turismo: carta01 venceu\n");
    }
    else
    {
        printf("pontos de turimos: carta02 venceu\n");
    }
    if (densidade_01 > densidade_02)
    {
        printf("densidade demografica: carta01 venceu\n");
    }
    else
    {
        printf("densidade demografica: carta02 venceu\n");
    }
    if (pibPerCapital_01 < pibPerCapital_02)
    {
        printf("pib per capita: carta01 venceu\n");
    }
    else
    {
        printf("pib per capita: carta02 venceu\n");
    }
    if (superpoder_01 > superpoder_02)
    {
        printf("super poder: carta01 venceu\n");
    }
    else
    {
        printf("super poder: carta02 venceu\n");
    }
    return 0;
}