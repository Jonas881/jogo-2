#include <stdio.h>
#include <locale.h>

int main() {
   
   setlocale(LC_ALL, "Portuguese");
   
    // Cartas das cidades
    char cidade1[] = "Rio de Janeiro";
    int populacao1 = 6730729;
    float pib1 = 350.0;
    float area1 = 1200.0;

    char cidade2[] = "Manaus";
    int populacao2 = 2063689;
    float pib2 = 103.0;
    float area2 = 11401.0;

    char cidade3[] = "Curitiba";
    int populacao3 = 1830795;
    float pib3 = 98.0;
    float area3 = 432.0;

    char cidade4[] = "Salvador";
    int populacao4 = 2417678;
    float pib4 = 63.0;
    float area4 = 694.0;

    int carta1, carta2, atributo;

    printf("========================================\n");
    printf("      SUPER TRUNFO DAS CIDADES\n");
    printf("========================================\n\n");

    printf("Cidades disponíveis:\n");
    printf("1 - Rio de Janeiro\n");
    printf("2 - Manaus\n");
    printf("3 - Curitiba\n");
    printf("4 - Salvador\n\n");

    printf("Escolha o número da primeira carta: ");
    scanf("%d", &carta1);

    printf("Escolha o número da segunda carta: ");
    scanf("%d", &carta2);

    printf("\nAtributos disponíveis:\n");
    printf("1 - População\n");
    printf("2 - PIB\n");
    printf("3 - Área\n\n");

    printf("Escolha o número do atributo para comparar: ");
    scanf("%d", &atributo);

    // Variáveis para armazenar os valores das cartas escolhidas
    char nome1[50], nome2[50];
    int pop1, pop2;
    float p1, p2, a1, a2;

    // Seleciona a primeira carta
    switch (carta1) {
        case 1: sprintf(nome1, "Rio de Janeiro"); pop1 = populacao1; p1 = pib1; a1 = area1; break;
        case 2: sprintf(nome1, "Manaus"); pop1 = populacao2; p1 = pib2; a1 = area2; break;
        case 3: sprintf(nome1, "Curitiba"); pop1 = populacao3; p1 = pib3; a1 = area3; break;
        case 4: sprintf(nome1, "Salvador"); pop1 = populacao4; p1 = pib4; a1 = area4; break;
        default: printf("\nCarta inválida!\n"); return 0;
    }

    // Seleciona a segunda carta
    switch (carta2) {
        case 1: sprintf(nome2, "Rio de Janeiro"); pop2 = populacao1; p2 = pib1; a2 = area1; break;
        case 2: sprintf(nome2, "Manaus"); pop2 = populacao2; p2 = pib2; a2 = area2; break;
        case 3: sprintf(nome2, "Curitiba"); pop2 = populacao3; p2 = pib3; a2 = area3; break;
        case 4: sprintf(nome2, "Salvador"); pop2 = populacao4; p2 = pib4; a2 = area4; break;
        default: printf("\nCarta inválida!\n"); return 0;
    }

    printf("\n========================================\n");
    printf("Comparando %s X %s\n", nome1, nome2);
    printf("========================================\n\n");

    // Comparação dos atributos
    switch (atributo) {
        case 1:
            printf("Atributo: População\n\n");
            printf("%s: %d habitantes\n", nome1, pop1);
            printf("%s: %d habitantes\n", nome2, pop2);
            if (pop1 > pop2)
                printf("\n?? %s venceu!\n", nome1);
            else if (pop2 > pop1)
                printf("\n?? %s venceu!\n", nome2);
            else
                printf("\nEmpate!\n");
            break;

        case 2:
            printf("Atributo: PIB (em bilhões)\n\n");
            printf("%s: %.1f bilhões\n", nome1, p1);
            printf("%s: %.1f bilhões\n", nome2, p2);
            if (p1 > p2)
                printf("\n?? %s venceu!\n", nome1);
            else if (p2 > p1)
                printf("\n?? %s venceu!\n", nome2);
            else
                printf("\nEmpate!\n");
            break;

        case 3:
            printf("Atributo: Área (km²)\n\n");
            printf("%s: %.1f km²\n", nome1, a1);
            printf("%s: %.1f km²\n", nome2, a2);
            if (a1 > a2)
                printf("\n?? %s venceu!\n", nome1);
            else if (a2 > a1)
                printf("\n?? %s venceu!\n", nome2);
            else
                printf("\nEmpate!\n");
            break;

        default:
            printf("\nAtributo inválido!\n");
            break;
    }

    printf("\n========================================\n");
    printf("Fim do jogo. Obrigado por jogar!\n");
    printf("========================================\n");

    return 0;
}

