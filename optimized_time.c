#include <stdio.h>

/* Time-optimized: O(n) time. Uses a helper array minSoFar[i] that stores the
   cheapest price seen on days 0..i, so earlier information is reused. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minSoFar[pricesSize];   /* C99 VLA: O(n) extra space */
    minSoFar[0] = prices[0];
    for (int i = 1; i < pricesSize; i++) {
        minSoFar[i] = (prices[i] < minSoFar[i - 1]) ? prices[i] : minSoFar[i - 1];
    }

    int maxProfitFound = 0;
    for (int sell = 1; sell < pricesSize; sell++) {
        int profit = prices[sell] - minSoFar[sell - 1]; /* best buy before 'sell' */
        if (profit > maxProfitFound) {
            maxProfitFound = profit;
        }
    }
    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {2, 4, 1};     /* extra test 1 -> 2 */
    int prices4[] = {5};           /* extra test 2 (edge case) -> 0 */

    printf("Test 1: %d\n", maxProfit(prices1, 6));
    printf("Test 2: %d\n", maxProfit(prices2, 5));
    printf("Extra 1: %d\n", maxProfit(prices3, 3));
    printf("Extra 2: %d\n", maxProfit(prices4, 1));
    return 0;
}
