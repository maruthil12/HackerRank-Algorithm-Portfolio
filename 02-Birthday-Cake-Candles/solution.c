#include <stdio.h>
#include <stdlib.h>

int birthdayCakeCandles(int candles_count, int* candles)
{
    int tallest = candles[0];
    int count = 0;

    for (int i = 0; i < candles_count; i++) {
        if (candles[i] > tallest) {
            tallest = candles[i];
            count = 1;
        } else if (candles[i] == tallest) {
            count++;
        }
    }

    return count;
}

int main(void)
{
    int candles_count;
    if (scanf("%d", &candles_count) != 1 || candles_count <= 0) {
        return 1;
    }

    int* candles = malloc((size_t)candles_count * sizeof(*candles));
    if (candles == NULL) {
        return 1;
    }

    for (int i = 0; i < candles_count; i++) {
        if (scanf("%d", &candles[i]) != 1) {
            free(candles);
            return 1;
        }
    }

    printf("%d\n", birthdayCakeCandles(candles_count, candles));
    free(candles);
    return 0;
}

/* Time Complexity: O(N); Auxiliary Space Complexity: O(1) (total memory O(N) for input). */
