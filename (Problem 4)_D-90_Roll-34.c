#include <stdio.h>

struct Item {
    int value;
    int weight;
};

void sortItems(struct Item items[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            double r1 = (double)items[i].value / items[i].weight;
            double r2 = (double)items[j].value / items[j].weight;
            if (r1 < r2) {
                struct Item temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }
}

double fractionalKnapsack(int W, struct Item items[], int n) {
    sortItems(items, n);

    double totalValue = 0.0;

    for (int i = 0; i < n; i++) {
        if (items[i].weight <= W) {
            totalValue += items[i].value;
            W -= items[i].weight;
        } else {
            totalValue += items[i].value * ((double)W / items[i].weight);
            break;
        }
    }

    return totalValue;
}

int main() {
    
    struct Item items[] = {{40, 4}, {100, 10}, {60, 6}, {120, 20}};
    int W = 25;   
    int n = sizeof(items) / sizeof(items[0]);

    double maxValue = fractionalKnapsack(W, items, n);

    printf("Maximum value in Knapsack = %.2f\n", maxValue);

    return 0;
}
