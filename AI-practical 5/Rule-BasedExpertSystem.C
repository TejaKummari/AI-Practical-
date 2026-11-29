
#include <stdio.h>

int main()
{
    int fever, cough, cold, headache;

    printf("MEDICAL DIAGNOSIS EXPERT SYSTEM\n");

    printf("Do you have fever? (1-Yes, 0-No): ");
    scanf("%d", &fever);

    printf("Do you have cough? (1-Yes, 0-No): ");
    scanf("%d", &cough);

    printf("Do you have cold? (1-Yes, 0-No): ");
    scanf("%d", &cold);

    printf("Do you have headache? (1-Yes, 0-No): ");
    scanf("%d", &headache);

    if (fever && cough && cold)
        printf("\nPossible condition: Respiratory infection.");
    else if (fever && headache)
        printf("\nPossible condition: Fever-related illness.");
    else if (cough && cold)
        printf("\nPossible condition: Common cold.");
    else if (headache)
        printf("\nAdvice: Take rest and monitor symptoms.");
    else
        printf("\nNo matching rule found.");

    printf("\n\nConsult a healthcare professional for diagnosis.\n");

    return 0;
}
