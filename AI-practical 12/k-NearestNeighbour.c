
#include <stdio.h>
#include <math.h>

int main()
{
    int hours[] = {1, 2, 3, 4, 5, 6};
    int result[] = {0, 0, 0, 1, 1, 1};

    int test, i, j, k = 3;
    int distance[6];
    int pass = 0, fail = 0;

    printf("K-NN CLASSIFICATION\n");

    printf("Enter study hours: ");
    scanf("%d", &test);

    // Calculate distances
    for (i = 0; i < 6; i++)
        distance[i] = abs(hours[i] - test);

    // Find 3 nearest neighbours
    for (i = 0; i < k; i++)
    {
        int min = 999, index = -1;

        for (j = 0; j < 6; j++)
        {
            if (distance[j] < min)
            {
                min = distance[j];
                index = j;
            }
        }

        if (index != -1)
        {
            if (result[index] == 1)
                pass++;
            else
                fail++;

            distance[index] = 999;
        }
    }

    printf("\nNearest Neighbours: %d", k);

    if (pass > fail)
        printf("\nPrediction: PASS");
    else
        printf("\nPrediction: FAIL");

    printf("\n\nPass Votes: %d", pass);
    printf("\nFail Votes: %d\n", fail);

    return 0;
}
