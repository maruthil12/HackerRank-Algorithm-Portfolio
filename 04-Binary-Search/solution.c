#include <stdio.h>
#include <stdlib.h>

int binary_search(const int* arr, int n, int target)
{
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid;
        }
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 1;
    }

    int* arr = NULL;
    if (n > 0) {
        arr = malloc((size_t)n * sizeof(*arr));
        if (arr == NULL) {
            return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            free(arr);
            return 1;
        }
    }

    int target;
    if (scanf("%d", &target) != 1) {
        free(arr);
        return 1;
    }

    printf("%d\n", binary_search(arr, n, target));
    free(arr);
    return 0;
}

/* Time Complexity: O(log N); Auxiliary Space Complexity: O(1) (total memory O(N) for the allocated array). */
