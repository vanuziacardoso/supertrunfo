#include <stdio.h>

int main (){

// Declaração das variáveis da carta 1:
char estado1;
char codigo_da_carta1[20]; 
char nome_da_cidade1[50]; 
int populacao1; 
float area1; // Área (em km²)
float pib1;
int pontosTuristicos1; 

// Declaração das variáveis da carta 2:
char estado2;
char codigo_da_carta2[20]; 
char nome_da_cidade2[20]; 
int populacao2;
float area2; // Área (em km²)
float pib2;
int pontosTuristicos2;

// Início do jogo
printf ("Bem-vindo ao jogo Super Trunfo de Cartas! Vamos começar!! \n");
printf ("Siga as instruções abaixo e vamos jogar! \n");

// Leitura e entrada dos dados da Carta 1:
printf ("\n");
printf ("Cadastro da Carta 1 \n");
printf ("Informe uma letra de A-H para o Estado: \n");
scanf ("%c", &estado1);
printf ("Informe a letra do estado junto de um número de 01 a 04 (ex.: A01, B02): \n");
scanf ("%s", &codigo_da_carta1);
printf ("Informe o nome da cidade: \n");
scanf ("%s", &nome_da_cidade1);
printf ("Informe o número de habitantes da cidade: \n");
scanf ("%d", &populacao1);
printf ("Informe a área da cidade (em km²): \n");
scanf ("%f", &area1);
printf ("Informe o PIB da cidade: \n");
scanf ("%f", &pib1);
printf ("Informe a quantidade de pontos turísticos na cidade: \n");
scanf ("%d", &pontosTuristicos1);

// Limpando o enter sobrando no buffer
getchar ();

// Leitura e entrada dos dados da Carta 2:
printf ("\n");
printf ("Cadastro da Carta 2 \n");
printf ("Informe uma letra de A-H para o Estado: \n");
scanf ("%c", &estado2);
getchar (); // Limpando o enter sobrando no buffer
printf ("Informe a letra do estado junto de um número de 01 a 04 (ex.: A01, B02): \n");
scanf ("%s", &codigo_da_carta2);
printf ("Informe o nome da cidade: \n");
scanf ("%s", &nome_da_cidade2);
printf ("Informe o número de habitantes da cidade: \n");
scanf ("%d", &populacao2);
printf ("Informe a área da cidade (em km²): \n");
scanf ("%f", &area2);
printf ("Informe o PIB da cidade: \n");
scanf ("%f", &pib2);
printf ("Informe a quantidade de pontos turísticos na cidade: \n");
scanf ("%d", &pontosTuristicos2);

// Exibição e saída dos dados das cartas:
printf ("\n");
printf ("Resultado: \n");
printf ("\n");

printf ("Carta 1: \n");
printf ("Estado: %c \n", estado1);
printf ("Código: %s \n", codigo_da_carta1);
printf ("Nome da cidade: %s \n", nome_da_cidade1);
printf ("Número de habitantes da cidade: %d \n", populacao1);
printf ("Área da cidade em km²: %f \n", area1);
printf ("PIB da cidade: %f \n", pib1);
printf ("Número de pontos turístícos na cidade: %d \n", pontosTuristicos1);

printf ("\n");

printf ("Carta 2: \n");
printf ("Estado: %c \n", estado2);
printf ("Código: %s \n", codigo_da_carta2);
printf ("Nome da cidade: %s \n", nome_da_cidade2);
printf ("Número de habitantes da cidade: %d \n", populacao2);
printf ("Área da cidade em km²: %f \n", area2);
printf ("PIB da cidade: %f \n", pib2);
printf ("Número de pontos turístícos na cidade: %d \n", pontosTuristicos2);

// Encerramento do jogo
printf ("\n");
printf ("As cartas foram cadastradas com sucesso! \n");
printf ("Obrigada por jogar o Super Trunfo de Cartas!");

return 0;

}