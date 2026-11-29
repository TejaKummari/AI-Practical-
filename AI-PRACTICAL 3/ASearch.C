

#include <stdio.h>
#include <stdlib.h>

int goal[9] = {1,2,3,4,5,6,7,8,0};

int heuristic(int a[]) {
    int h = 0;
    for(int i = 0; i < 9; i++)
        if(a[i] != 0 && a[i] != goal[i])
            h++;
    return h;
}

void display(int a[]) {
    for(int i = 0; i < 9; i++) {
        printf("%d ", a[i]);
        if(i % 3 == 2) printf("\n");
    }
}

int main() {
    int a[9], b, t, h;

    printf("Enter puzzle (0 for blank):\n");
    for(int i = 0; i < 9; i++)
        scanf("%d", &a[i]);

    printf("\nInitial State:\n");
    display(a);

    h = heuristic(a);
    printf("\nMisplaced Tiles = %d", h);

    b = 0;
    while(a[b] != 0) b++;

    if(b + 3 < 9) {
        t = a[b];
        a[b] = a[b+3];
        a[b+3] = t;
    }

    printf("\n\nNext State:\n");
    display(a);

    printf("\nHeuristic Value = %d\n", heuristic(a));

    return 0;
}
