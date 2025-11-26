#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int dias, fases;
    float Soma, calc, result;
    float Ciclo = 29.53;

    // Matriz das fases
    float fasesInfo[8][1] = {
        { 0.0 },   // 1 - Lua Nova
        { 3.0 },   // 2 - Lua Crescente
        { 7.0 },   // 3 - Quarto Crescente
        { 11.0 },  // 4 - Crescente Gibosa
        { 14.8 },  // 5 - Lua Cheia
        { 18.0 },  // 6 - Minguante Gibosa
        { 22.0 },  // 7 - Quarto Minguante
        { 26.0 }   // 8 - Lua Minguante
    };

    // Bloco 1
    printf("Calculadora Lunar:\n");
    printf("Esse e um sistema que faz uma estimativa da proxima fase da lua.\n");
    printf("Daqui quantos dias voce gostaria de calcular? ");
    scanf("%i", &dias);

    getchar();
    system("cls");

    // Bloco 3
    printf("Entao voce quer saber daqui %i dias!\n", dias);
    printf("Selecione a fase atual:\n");
    printf("1 - Lua Nova\n2 - Lua Crescente\n3 - Quarto Crescente\n4 - Lua Crescente Gibosa\n");
    printf("5 - Lua Cheia\n6 - Lua Minguante Gibosa\n7 - Quarto Minguante\n8 - Lua Minguante\n");
    printf("Qual e a atual? ");
    scanf("%i", &fases);

    if (fases < 1 || fases > 8) {
        printf("Opcao invalida!\n");
        return 0;
    }

    // Usando matriz para achar o deslocamento
    Soma = dias + fasesInfo[fases - 1][0];
    calc = fmod(Soma, Ciclo);
    result = calc / Ciclo;

    getchar();
    system("cls");

    // Bloco 5
    if (result < 0.125)
        printf("\nA proxima fase sera Lua Nova!\n");
    else if (result < 0.25)
        printf("\nA proxima fase sera Lua Crescente!\n");
    else if (result < 0.375)
        printf("\nA proxima fase sera Quarto Crescente!\n");
    else if (result < 0.5)
        printf("\nA proxima fase sera Lua Crescente Gibosa!\n");
    else if (result < 0.625)
        printf("\nA proxima fase sera Lua Cheia!\n");
    else if (result < 0.75)
        printf("\nA proxima fase sera Lua Minguante Gibosa!\n");
    else if (result < 0.875)
        printf("\nA proxima fase sera Quarto Minguante!\n");
    else
        printf("\nA proxima fase sera Lua Minguante!\n");

    printf("\nObrigado por usar a Calculadora Lunar!\n");

    return 0;
}
