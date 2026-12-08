#include <stdio.h>
#include <stdlib.h>

static void printArray(int arr_count, const int* arr)
{
    for (int i = 0; i < arr_count; i++) {
        printf("%d", arr[i]);
        if (i + 1 < arr_count) {
            putchar(' ');
        }
    }
    putchar('\n');
}

void insertionSort1(int n, int arr_count, int* arr)
{
    (void)n;
    int value = arr[arr_count - 1];
    int i = arr_count - 2;

    while (i >= 0 && arr[i] > value) {
        arr[i + 1] = arr[i];
        printArray(arr_count, arr);
        i--;
    }

    arr[i + 1] = value;
    printArray(arr_count, arr);
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int* arr = malloc((size_t)n * sizeof(*arr));
    if (arr == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            free(arr);
            return 1;
        }
    }

    insertionSort1(n, n, arr);
    free(arr);
    return 0;
}

/* Time Complexity: O(N) for the single insertion step; Auxiliary Space Complexity: O(1) (total memory O(N) for input). */
