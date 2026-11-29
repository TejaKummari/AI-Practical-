
#include <stdio.h>
#include <math.h>

#define N 3
#define GAMMA 0.9

int main()
{
    float V[N][N] = {0};
    float reward[N][N] = {
        {-1, -1, -1},
        {-1, -1, -1},
        {-1, -1, 10}
    };

    int i, j, k;
    float maxValue, newValue;
    float delta;

    // Value Iteration
    for (k = 0; k < 100; k++)
    {
        delta = 0;

        for (i = 0; i < N; i++)
        {
            for (j = 0; j < N; j++)
            {
                if (i == 2 && j == 2)
                    continue;

                maxValue = -999;

                // Up
                newValue = reward[i][j] +
                    GAMMA * ((i > 0) ? V[i-1][j] : V[i][j]);

                if (newValue > maxValue)
                    maxValue = newValue;

                // Down
                newValue = reward[i][j] +
                    GAMMA * ((i < N-1) ? V[i+1][j] : V[i][j]);

                if (newValue > maxValue)
                    maxValue = newValue;

                // Left
                newValue = reward[i][j] +
                    GAMMA * ((j > 0) ? V[i][j-1] : V[i][j]);

                if (newValue > maxValue)
                    maxValue = newValue;

                // Right
                newValue = reward[i][j] +
                    GAMMA * ((j < N-1) ? V[i][j+1] : V[i][j]);

                if (newValue > maxValue)
                    maxValue = newValue;

                newValue = maxValue;

                if (fabs(newValue - V[i][j]) > delta)
                    delta = fabs(newValue - V[i][j]);

                V[i][j] = newValue;
            }
        }

        if (delta < 0.001)
            break;
    }

    printf("VALUE ITERATION RESULT\n\n");

    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
            printf("%7.2f ", V[i][j]);

        printf("\n");
    }

    return 0;
}
