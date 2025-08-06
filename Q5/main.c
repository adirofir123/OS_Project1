#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "maxsubarray.h"

#define MIN_VALUE -25
#define MAX_VALUE 74

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Usage: %s <seed> <size>\n", argv[0]);
        return 1;
    }

    int seed = atoi(argv[1]);
    int n = atoi(argv[2]);

    srand(seed);

    int *arr = (int *)malloc(n * sizeof(int));
    if (!arr) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
    }

    int result_n3 = max_subarray_n3(arr, n);
    int result_n2 = max_subarray_n2(arr, n);
    int result_n1 = max_subarray_n1(arr, n);

    printf("Max Subarray Sum (O(n^3)): %d\n", result_n3);
    printf("Max Subarray Sum (O(n^2)): %d\n", result_n2);
    printf("Max Subarray Sum (O(n)): %d\n", result_n1);

    free(arr);
    return 0;
}
