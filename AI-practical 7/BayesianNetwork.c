
#include <stdio.h>

int main()
{
    float sunny = 0.7, rainy = 0.3;
    float playSunny = 0.9, playRainy = 0.2;
    float result;

    // Calculate probability of playing
    result = (sunny * playSunny) +
             (rainy * playRainy);

    printf("BAYESIAN NETWORK\n");

    printf("\nProbability of Sunny: %.2f", sunny);
    printf("\nProbability of Rainy: %.2f", rainy);

    printf("\n\nProbability of Playing: %.2f", result);

    printf("\nProbability of Not Playing: %.2f",
           1 - result);

    return 0;
}
