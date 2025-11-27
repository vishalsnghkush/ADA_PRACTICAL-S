#include <stdio.h>
#include <stdlib.h>


int compare(const void* a, const void* b) {
    int* x = (int*)a;
    int* y = (int*)b;

    return x[1] - y[1];   
}

void Activity_Selection(int activities[][2], int n) {

    // Sort activities using qsort
    qsort(activities, n, sizeof(activities[0]), compare);

    printf("Selected Activities:\n");

    // Select the first activity
    int last_finish = activities[0][1];
    printf("(%d, %d)\n", activities[0][0], activities[0][1]);

    // Check remaining activities
    for (int i = 1; i < n; i++) {
        if (activities[i][0] >= last_finish) {
            printf("(%d, %d)\n", activities[i][0], activities[i][1]);
            last_finish = activities[i][1];
        }
    }
}

int main() {
    
    int activities[][2] = {
        {1, 2},
        {3, 4},
        {0, 6},
        {5, 7},
        {8, 9},
        {5, 9}
    };

    int n = sizeof(activities) / sizeof(activities[0]);

    Activity_Selection(activities, n);

    return 0;
}
