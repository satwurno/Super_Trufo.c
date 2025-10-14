#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()

{
    // Declaração das variáveisS
    char estado;
    int codigo;
    char cidade_01[50];
    char cidade_02[50];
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
    int jogador;

    printf("aperte 1 para jogar\n");
    printf("aperte 2 para ver como se joga o SUPER TRUNFO\n");
    printf("aperte 3 para ver as regras do jogo\n");
    scanf(" %d", &jogador);
    switch (jogador)
    {
    case 1:
        // inicializando o jogo
        printf("--bem-vindo-ao-jogo-de-cartas-super-trunfo--\n");
        printf("---VAMOS-CRIAR-SUA-PRIMEIRA-CARTA01---\n");
        // entrada de dados da primeira carta
        printf("escolha uam letra de A a H para representar os estado\n");
        scanf(" %c", &estado);
        printf("escolha o codigo da carta, ex: 01, 02, 03,etc...\n");
        scanf(" %d", &codigo);
        printf("voce escolheu a carta do estado %c%d\n", estado, codigo);
        printf("agora escolha o nome da cidade\n");
        scanf(" %s", &cidade_01);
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
        printf("Cidade:% s\n", cidade_01);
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
        scanf(" %s", &cidade_02);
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
        printf("Cidade:% s\n", cidade_02);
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
        printf("Seu super poder e: %.2f\n", superpoder_02)
            // estrutura de decisao para comparar as cartas
            printf("   ");
        printf("---COMO IREMOS DECIDIR O VENCEDOR?---\n");
        printf("aperte 1 para comparar todos os atributos das cartas\n");
        printf("aperte 2 para comparar um atributo especifico\n");
        scanf(" %d", &jogador);

        switch (jogador)
        {
        case 1:
            // comparaçao das cartas
            printf("----RESULTADO DA BATALHA----\n");
            printf("%s X %s\n", cidade_01, cidade_02);

            if (habitantes_01 > habitantes_02)
            {
                printf("habitantes: %s venceu com %li\n", cidade_01, habitantes_01);
            }
            else
            {
                printf("habitantes: %s venceu com %li \n", cidade_02, habitantes_02);
            }
            if (area_01 > area_02)
            {
                printf("area: %s venceu com %f\n", cidade_01, area_01);
            }
            else
            {
                printf("area: %s venceu com %f\n", cidade_02, area_02);
            }
            if (pib_01 < pib_02)
            {
                printf("pib: %s venceu com %f\n", cidade_01, pib_01);
            }
            else
            {
                printf("pib: %s venceu com %f\n", cidade_02, pib_02);
            }
            if (pontosT_01 < pontosT_02)
            {
                printf("pontos de turismo: %s venceu com %i\n", cidade_01, pontosT_01);
            }
            else
            {
                printf("pontos de turimos: %s venceu com %i\n", cidade_02, pontosT_02);
            }
            if (densidade_01 > densidade_02)
            {
                printf("densidade demografica: %s venceu com %f\n", cidade_01, densidade_01);
            }
            else
            {
                printf("densidade demografica: %s venceu com %f\n", cidade_02, densidade_02);
            }
            if (pibPerCapital_01 < pibPerCapital_02)
            {
                printf("pib per capita: %s venceu com %f\n", cidade_01, pibPerCapital_01);
            }
            else
            {
                printf("pib per capita: %s venceu com %f\n", cidade_02, pibPerCapital_02);
            }
            if (superpoder_01 > superpoder_02)
            {
                printf("super poder: %s venceu com %f\n", cidade_01, superpoder_01);
            }
            else
            {
                printf("super poder: %s venceu com %f\n", cidade_02, superpoder_02);
            }
            break;
        case 2:
            printf("qual atributo voce quer comparar?\n");
            printf("aperte 1 para habitantes\n");
            printf("aperte 2 para area\n");
            printf("aperte 3 para pib\n");
            printf("aperte 4 para pontos de turismo\n");
            printf("aperte 5 para densidade demografica\n");
            printf("aperte 6 para pib per capita\n");
            printf("aperte 7 para super poder\n");
            scanf(" %d", &jogador);
            switch (jogador)
            {
            case 1:
                printf("----RESULTADO DA BATALHA----\n");
                printf("%s com %li X %s com %li\n", cidade_01, habitantes_01, cidade_02, habitantes_02);
                if (habitantes_01 > habitantes_02)
                {
                    printf("habitantes: %s venceu", cidade_01);
                }
                else
                {
                    printf("habitantes: %s venceu\n", cidade_02);
                }
                break;
            case 2:
                printf("----RESULTADO DA BATALHA----\n");
                printf("%s com %f X %s com %f\n", cidade_01, area_01, cidade_02, area_02);

                if (area_01 > area_02)
                {
                    printf("area: %s venceu\n", cidade_01);
                }
                else
                {
                    printf("area: %s venceu\n", cidade_02);
                }
                break;
            case 3:
                printf("----RESULTADO DA BATALHA----\n");
                printf("%s com %f X %s com %f\n", cidade_01, pib_01, cidade_02, pib_02);

                if (pib_01 < pib_02)
                {
                    printf("pib: %s venceu\n", cidade_01);
                }
                else
                {
                    printf("pib: %s venceu\n", cidade_02);
                }
                break;
            case 4:
                printf("----RESULTADO DA BATALHA----\n");
                printf("%s com %i X %s com %i\n", cidade_01, pontosT_01, cidade_02, pontosT_02);
                if (pontosT_01 < pontosT_02)
                {
                    printf("pontos de turismo: %s venceu \n", cidade_01);
                }
                else
                {
                    printf("pontos de turimos: %s venceu\n", cidade_02);
                }
                break;
            case 5:
                printf("----RESULTADO DA BATALHA----\n");
                printf("%s com %f X %s com %f\n", cidade_01, densidade_01, cidade_02, densidade_02);

                if (densidade_01 > densidade_02)
                {
                    printf("densidade demografica:%s venceu \n", cidade_01);
                }
                else
                {
                    printf("densidade demografica: %s venceu \n", cidade_02);
                }
                break;
            case 6:
                printf("----RESULTADO DA BATALHA----\n");
                printf("%s com %f X %s com %f\n", cidade_01, pibPerCapital_01, cidade_02, pibPerCapital_02);

                if (pibPerCapital_01 < pibPerCapital_02)
                {
                    printf("pib per capita: %s venceu \n", cidade_01);
                }
                else
                {

                    printf("pib per capita: %s venceu \n", cidade_02);
                }
                break;
            case 7:
                printf("----RESULTADO DA BATALHA----\n");
                printf("%s com %f X %s com %f\n", cidade_01, superpoder_01, cidade_02, superpoder_02);

                if (superpoder_01 > superpoder_02)
                {
                    printf("super poder: %s venceu \n", cidade_01);
                }
                else
                {
                    printf("super poder: %s venceu \n", cidade_02);
                }
                break;
            default:
                printf("opção invalida, reinicie o jogo\n");
            }
        }
        break;
    case 2:
        // explicando comom o jogo funciona ao usuario interessado
        printf("**MECANICA DO JOGO**\n");
        printf("1º Voce ira criar uma carta com dados de uma cidade\n");
        printf("2º Depois voce ou seu adversario ira criar uma segunda carta com dados de outra cidade\n");
        printf("3º O jogador ira escolher se vai comparar tdos os dados das duas cartas\n ou apenas um atributo das cartas, a carta em que a categoria tiver o numero maior vence!\n");
        break;
    case 3:
        // regras do jogo
        printf("**REGRAS DO JOGO**\n");
        printf("1º nao e permitido colocar nos atributos das cartas numeros com valor astronomico \n");
        printf("2º caso o jogador escolha comparar o atributo *DENSIDADE DEMOGRAFICA* vencera a carta que tiver o valor mais baixo\n");
        printf("3º caso perca nao e permmitido chorar, jogue outra vez e tente vencer \n");
        break;
    default:
        printf("opcao invalida, reinicie o jogo\n");
    }

    return 0;
}