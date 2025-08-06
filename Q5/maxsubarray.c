#include "maxsubarray.h"

// O(n^3) solution
int max_subarray_n3(int arr[], int n) {
    int max_sum = arr[0];
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            int sum = 0;
            for (int k = i; k <= j; k++) {
                sum += arr[k];
            }
            if (sum > max_sum) {
                max_sum = sum;
            }
        }
    }
    return max_sum;
}

// O(n^2) solution
int max_subarray_n2(int arr[], int n) {
    int max_sum = arr[0];
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for (int j = i; j < n; j++) {
            sum += arr[j];
            if (sum > max_sum) {
                max_sum = sum;
            }
        }
    }
    return max_sum;
}

// O(n) solution (Kadane's algorithm)
int max_subarray_n1(int arr[], int n) {
    int max_sum = arr[0];
    int current_sum = arr[0];

    for (int i = 1; i < n; i++) {
        if (current_sum < 0)
            current_sum = arr[i];
        else
            current_sum += arr[i];

        if (current_sum > max_sum)
            max_sum = current_sum;
    }
    return max_sum;
}
