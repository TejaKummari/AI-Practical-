
#include <stdio.h>

int main()
{
    int A_on_table = 1;
    int B_on_table = 1;
    int A_on_B = 0;
    int clear_B = 1;

    printf("BLOCKS WORLD PLANNING\n");

    printf("\nInitial State:");
    printf("\nA is on Table");
    printf("\nB is on Table");

    // Apply STRIPS action: Move A onto B
    if (A_on_table && clear_B)
    {
        A_on_table = 0;
        B_on_table = 1;
        A_on_B = 1;
        clear_B = 0;

        printf("\n\nAction: Move A onto B");

        printf("\n\nGoal State:");

        if (A_on_B)
            printf("\nA is on B");
    }
    else
    {
        printf("\nGoal cannot be achieved.");
    }

    return 0;
}
