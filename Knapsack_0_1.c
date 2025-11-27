#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int Zero_One_KnapSack(int Wi[], int Pi[], int n, int W) {

    int DP[n+1][W+1];

    // Initialize DP table
    for(int i = 0; i <= n; i++) {
        for(int j = 0; j <= W; j++) {
            DP[i][j] = 0;
        }
    }

    // Build DP table
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= W; j++) {

            if (Wi[i-1] > j)
                DP[i][j] = DP[i-1][j];
            else
                DP[i][j] = max(DP[i-1][j], DP[i-1][j - Wi[i-1]] + Pi[i-1]);
        }
    }

    return DP[n][W];  
}

int main() {

    int Wi[] = {1, 4, 5};
    int Pi[] = {3, 1, 2};

    int n = sizeof(Wi) / sizeof(Wi[0]);
    int W = 4;

    int result = Zero_One_KnapSack(Wi, Pi, n, W);

    printf("Maximum Profit = %d\n", result);

    return 0;
}
