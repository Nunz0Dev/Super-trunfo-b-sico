#include  <stdio.h>

int main (){

printf("\n=== SUPER TRUNFO ===\n");

// carta 1 
char estado1;
char codigo1[5];
char cidade1[50];
unsigned long int populacao1;
float area1;
float pib1;
int pontosT1;
float densidade1;
float pibpc1;
float superPoder1;

// carta 2 

char estado2;
char codigo2[5];
char cidade2[50];
unsigned long int populacao2;
float area2;
float pib2;
int pontosT2;
float densidade2;
float pibpc2;
float superPoder2;

// CARTA 1

printf("Entrada da carta 1 \n");

printf("Estado de (A-H): \n");
scanf(" %c", &estado1);

printf("Codigo da carta (exemplo: A01): \n");
scanf(" %4s", codigo1);

printf("Nome da cidade: \n");
scanf(" %49[^\n]", cidade1);

printf("População: \n");
scanf(" %lu", &populacao1);

printf("Area (km²): \n");
scanf(" %f", &area1);

printf("PIB: \n");
scanf(" %f", &pib1);

printf("Número de pontos turisticos: \n");
scanf(" %d", &pontosT1);

densidade1 = (float) populacao1 / area1;
pibpc1 = pib1 / populacao1;
superPoder1 = populacao1 + area1 + pib1 + pontosT1 + pibpc1 + (1 / densidade1);

// CARTA 2

printf("Entrada da carta 2 \n");

printf("Estado de (A-H): \n");
scanf(" %c", &estado2);

printf("Codigo da carta (exemplo: A01): \n");
scanf(" %4s", codigo2);

printf("Nome da cidade: \n");
scanf(" %49[^\n]", cidade2);

printf("População: \n");
scanf(" %lu", &populacao2);

printf("Area (km²): \n");
scanf(" %f", &area2);

printf("PIB: \n");
scanf(" %f", &pib2);

printf("Número de pontos turisticos: \n");
scanf(" %d", &pontosT2);

densidade2 = (float) populacao2 / area2;
pibpc2 = (float) pib2 / populacao2;
superPoder2 = populacao2 + area2 + pib2 + pontosT2 + pibpc2 + (1 / densidade2);

//DADOS DA CARTA 1 e CARTA 2

printf("\n=== DADOS DAS CARTAS ====\n");

printf("\nCarta 1: \n");
printf("Estado: %c\n", estado1);
printf("Codigo: %s\n", codigo1);
printf("Cidade: %s\n", cidade1);
printf("População: %lu\n", populacao1);
printf("Area: %.2f km²\n", area1);
printf("PIB: %.2f\n", pib1);
printf("Pontos Turisticos: %d\n", pontosT1);
printf("Densidade: %.2f\n", densidade1);
printf("PIB per Capita: %.2f\n", pibpc1);
printf("Super Poder =): %.2f\n", superPoder1);

printf("\nCarta 2: \n");
printf("Estado: %c\n", estado2);
printf("Codigo: %s\n", codigo2);
printf("Cidade: %s\n", cidade2);
printf("População: %lu\n", populacao2);
printf("Area: %.2f km²\n", area2);
printf("PIB: %.2f\n", pib2);
printf("Pontos Turisticos: %d\n", pontosT2);
printf("Densidade: %.2f\n", densidade2);
printf("PIB per Capita: %.2f\n", pibpc2);
printf("Super Poder =): %.2f\n", superPoder2);

// Comparação pra ver quem vence =)

printf("\n=== COMPARAÇÃO DAS CARTA ===\n");

if (populacao1 > populacao2) {
    printf("População: Carta 1 venceu (1)\n");
} else {
    printf("População: Carta 2 venceu (0)\n");
}
if (area1 > area2) {
    printf("Área: Carta 1 venceu (1)\n");
} else {
    printf("Área: Carta 2 venceu (0)\n");
}
if (pib1 > pib2){
    printf("PIB: Carta 1 venceu (1)\n");
} else {
    printf("PIB: Carta 2 venceu (0)\n");
}
if (pontosT1 > pontosT2) {
    printf("Pontos Turísticos: Carta 1 venceu (1)\n");
} else {
    printf("Pontos Turísticos: Carta 2 venceu (0)\n");
}
if (densidade1 < densidade2) {
    printf("Densidade Populacional: Carta 1 venceu (1)\n");
} else {
    printf("Densidade Populacional: Carta 2 venceu (0)\n");
}

if (pibpc1 > pibpc2) {
    printf ("PIB per Capita: Carta 1 venceu (1)\n");
} else {
    printf("PIB per Capita: Carta 2 venceu (0)\n");
}
if (superPoder1 > superPoder2) {
    printf("Super Poder: Carta 1 venceu (1)\n");
} else {
    printf("Super Poder: Carta 2 venceu (0)\n");
}

return 0;

}   