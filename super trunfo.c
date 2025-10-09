#include <stdio.h>

int main()

{
    // Declaração das variáveis
    char estado;
    int codigo;
    char cidade[50];
    int habitates;
    float area;
    float pib;
    int pontosT;
    float densidade;
    float pibPerCapita;

    printf("--bem-vindo-ao-jogo-de-cartas-super-trunfo--\n");
    printf("---VAMOS-CRIAR-SUA-PRIMEIRA-CARTA---\n");
    printf("escolha uam letra de A a H para representar os estado\n");
    scanf(" %c", &estado);
    printf("escolha o codigo da carrta, ex: 01, 02, 03,etc...\n");
    scanf(" %d", &codigo);
    printf("voce escolheu a carta do estado %c%d\n", estado, codigo);
    printf("agora escolha o nome da cidade\n");
    scanf(" %s", &cidade);
    printf(" qual o numero de habitates?\n");
    scanf(" %d", &habitates);
    printf(" qual a area da cidade(em km2)?\n");
    scanf(" %f", &area);
    printf(" qual o PIB da cidade?\n");
    scanf(" %f", &pib);
    printf(" quantos ponntos de turismo a na cidade?\n");
    scanf(" %d", &pontosT);
    printf("sua carta %c%d\n", estado, codigo);
    printf("---Sua--Carta o1-----\n ");
    printf("Estado:% c\n", estado);
    printf("Codigo:% d\n", codigo);
    printf("Cidade:% s\n", cidade);
    printf("Habitantes:% d\n", habitates);
    printf("Area:% .2f\n", area);
    printf("Pib:% .2f\n", pib);
    printf("Pontos de Turismo:% d\n", pontosT);
    // caululo de densidade demografica e pib per capita
    densidade = habitates / area;
    pibPerCapita = pib / habitates;
    printf("Densidade Demografica: %.2f\n", densidade);
    printf("PIB per Capita: %.2f\n", pibPerCapita);

    printf("---AGORA-VAMOS-CRIAR-SUA-SEGUNDA-CARTA---\n");
    printf("escolha uam letra de A a H para representar os estado\n");
    scanf(" %c", &estado);
    printf("escolha o codigo da carta\n");
    scanf(" %d", &codigo);
    printf("voce escolheu a carta do estado %c%d\n", estado, codigo);
    printf("agora escolha o nome da cidade\n");
    scanf(" %s", &cidade);
    printf(" qual o numero de habitates?\n");
    scanf(" %d", &habitates);
    printf(" qual a area da cidade(em km2)?\n");
    scanf(" %f", &area);
    printf(" qual o PIB da cidade?\n");
    scanf(" %f", &pib);
    printf(" quantos ponntos de turismo a na cidade?\n");
    printf("---Sua--Carta o2-----\n ");
    printf("Estado:% c\n", estado);
    printf("Codigo:% d\n", codigo);
    printf("Cidade:% s\n", cidade);
    printf("Habitantes:% d\n", habitates);
    printf("Area:% .2f\n", area);
    printf("Pib:% .2f\n", pib);
    printf("Pontos de Turismo:% d\n", pontosT);
    densidade = habitates / area;
    // caululo de densidade demografica e pib per capitaS
    densidade = habitates / area;
    pibPerCapita = pib / habitates;
    printf("Densidade Demografica: %.2f\n", densidade);
    printf("PIB per Capita: %.2f\n", pibPerCapita);

    return 0;
}