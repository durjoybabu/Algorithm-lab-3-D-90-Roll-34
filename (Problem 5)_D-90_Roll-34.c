#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int rodCutting(int price[], int n) {
    int dp[n + 1];
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        int maxval = -1;
        for (int j = 0; j < i; j++) {
            maxval = max(maxval, price[j] + dp[i - j - 1]);
        }
        dp[i] = maxval;
    }

    return dp[n];
}

int main() {
    
    int price[] = {2, 6, 9, 11, 14, 17, 20, 24, 30};
    int n = sizeof(price) / sizeof(price[0]);

    printf("Max Value is %d\n", rodCutting(price, n));
    return 0;
}
