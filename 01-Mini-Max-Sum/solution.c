#include <stdio.h>

void miniMaxSum(int arr_count, int* arr)
{
    long long total = 0;
    long long min_value = arr[0];
    long long max_value = arr[0];

    for (int i = 0; i < arr_count; i++) {
        total += arr[i];
        if ((long long)arr[i] < min_value) {
            min_value = arr[i];
        }
        if ((long long)arr[i] > max_value) {
            max_value = arr[i];
        }
    }

    printf("%lld %lld\n", total - max_value, total - min_value);
}

int main(void)
{
    int arr[5];
    for (int i = 0; i < 5; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
    }

    miniMaxSum(5, arr);
    return 0;
}

/* Time Complexity: O(N); Auxiliary Space Complexity: O(1) (total memory O(N) for input). */
