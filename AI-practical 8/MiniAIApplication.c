
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char text[200];
    int positive = 0, negative = 0;

    printf("TEXT CLASSIFICATION SYSTEM\n");

    printf("Enter a sentence: ");
    fgets(text, sizeof(text), stdin);

    // Convert text to lowercase
    for (int i = 0; text[i]; i++)
        text[i] = tolower(text[i]);

    // Check positive words
    if (strstr(text, "good")) positive++;
    if (strstr(text, "happy")) positive++;
    if (strstr(text, "excellent")) positive++;
    if (strstr(text, "great")) positive++;
    if (strstr(text, "love")) positive++;

    // Check negative words
    if (strstr(text, "bad")) negative++;
    if (strstr(text, "sad")) negative++;
    if (strstr(text, "poor")) negative++;
    if (strstr(text, "worst")) negative++;
    if (strstr(text, "hate")) negative++;

    printf("\nClassification Result: ");

    if (positive > negative)
        printf("POSITIVE");
    else if (negative > positive)
        printf("NEGATIVE");
    else
        printf("NEUTRAL");

    printf("\n");
    return 0;
}
