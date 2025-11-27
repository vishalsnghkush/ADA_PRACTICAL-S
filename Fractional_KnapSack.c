#include <stdio.h>
#include <stdlib.h>

// Structure to hold item information
typedef struct {
    int weight;
    int profit;
    double ratio;
} Item;

// Comparator for sorting by ratio (descending)
int comparator(const void *a, const void *b) {
    Item *x = (Item*)a;
    Item *y = (Item*)b;

    if (y->ratio > x->ratio) return 1;
    else if (y->ratio < x->ratio) return -1;
    return 0;
}

double Fractional_KnapSack(int Wi[], int Pi[], int n, int W) {
    Item items[n];

    // Fill item array
    for (int i = 0; i < n; i++) {
        items[i].weight = Wi[i];
        items[i].profit = Pi[i];
        items[i].ratio = (double)Pi[i] / Wi[i];
    }

    // Sort items by ratio (profit/weight)
    qsort(items, n, sizeof(Item), comparator);

    double totalProfit = 0.0;

    for (int i = 0; i < n; i++) {
        if (W == 0) break;

        if (items[i].weight <= W) {
            // Take whole item
            totalProfit += items[i].profit;
            W -= items[i].weight;
        } 
        else {
            // Take fraction
            totalProfit += items[i].ratio * W;
            W = 0;
        }
    }

    return totalProfit;
}

int main() {
    int Wi[] = {1, 4, 5};
    int Pi[] = {3, 1, 2};

    int n = sizeof(Wi) / sizeof(Wi[0]);
    int W = 4;

    double result = Fractional_KnapSack(Wi, Pi, n, W);

    printf("Maximum Profit = %.2f\n", result);

    return 0;
}
