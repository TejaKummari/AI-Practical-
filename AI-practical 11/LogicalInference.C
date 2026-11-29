
#include <stdio.h>

int main()
{
    int attendance, assignment, fees;

    printf("LOGICAL INFERENCE SYSTEM\n");

    printf("\nEnter attendance percentage: ");
    scanf("%d", &attendance);

    printf("Assignment completed? (1-Yes, 0-No): ");
    scanf("%d", &assignment);

    printf("Fees paid? (1-Yes, 0-No): ");
    scanf("%d", &fees);

    // Logical inference rules
    if (attendance >= 75 && assignment == 1 && fees == 1)
    {
        printf("\nConclusion: Student is eligible for examination.");
    }
    else
    {
        printf("\nConclusion: Student is not eligible for examination.");
    }

    // Display reasoning
    printf("\n\nReasoning:");

    if (attendance < 75)
        printf("\nAttendance is below 75%%.");

    if (assignment == 0)
        printf("\nAssignment is not completed.");

    if (fees == 0)
        printf("\nFees are not paid.");

    if (attendance >= 75 && assignment == 1 && fees == 1)
        printf("\nAll conditions are satisfied.");

    return 0;
}
