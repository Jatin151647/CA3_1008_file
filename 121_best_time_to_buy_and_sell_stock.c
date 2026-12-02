/* LeetCode 121 — Best Time to Buy and Sell Stock
   Local input: n, followed by n daily prices. */
#include <stdio.h>

int maxProfit(int *prices, int pricesSize) {
    int lowest = prices[0], bestProfit = 0;
    for (int i = 1; i < pricesSize; ++i) {
        if (prices[i] - lowest > bestProfit) bestProfit = prices[i] - lowest;
        if (prices[i] < lowest) lowest = prices[i];
    }
    return bestProfit;
}

int main(void) {
    int n, prices[100000];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100000) return 1;
    for (int i = 0; i < n; ++i) if (scanf("%d", &prices[i]) != 1) return 1;
    printf("%d\n", maxProfit(prices, n));
    return 0;
}
