#include <stdio.h>

/* Time- and space-optimized: O(n) time, O(1) auxiliary space.
   Keep only the lowest price so far instead of a whole array. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];
    int maxProfitFound = 0;

    for (int i = 1; i < pricesSize; i++) {
        int profit = prices[i] - minPrice;   /* sell today, buy at cheapest earlier day */
        if (profit > maxProfitFound) {
            maxProfitFound = profit;
        }
        if (prices[i] < minPrice) {
            minPrice = prices[i];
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
