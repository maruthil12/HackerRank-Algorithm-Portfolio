#include <stdio.h>
#include <stdlib.h>

static int comparePrices(const void* left, const void* right)
{
    int a = *(const int*)left;
    int b = *(const int*)right;
    return (a > b) - (a < b);
}

int maximumToys(int prices_count, int* prices, int k)
{
    qsort(prices, (size_t)prices_count, sizeof(*prices), comparePrices);

    long long spent = 0;
    int count = 0;
    for (int i = 0; i < prices_count; i++) {
        if (spent + prices[i] > k) {
            break;
        }
        spent += prices[i];
        count++;
    }

    return count;
}

int main(void)
{
    int prices_count;
    int k;
    if (scanf("%d %d", &prices_count, &k) != 2 || prices_count < 0) {
        return 1;
    }

    int* prices = NULL;
    if (prices_count > 0) {
        prices = malloc((size_t)prices_count * sizeof(*prices));
        if (prices == NULL) {
            return 1;
        }
    }

    for (int i = 0; i < prices_count; i++) {
        if (scanf("%d", &prices[i]) != 1) {
            free(prices);
            return 1;
        }
    }

    printf("%d\n", maximumToys(prices_count, prices, k));
    free(prices);
    return 0;
}

/* Time Complexity: O(N log N); Auxiliary Space Complexity: O(log N) average stack space for qsort (total memory O(N) for input). */
