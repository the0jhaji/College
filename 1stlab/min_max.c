//find min max of an array and calculate the time taken by the algorithm to find the min and max elements in the array.also use struct to store the min and max values and return the struct from the function.
#include <stdio.h>
#include <time.h>
typedef struct {
    int min;
    int max;
} MinMax;
MinMax findMinMax(int arr[], int n) {
    MinMax result;
    if (n == 0) {
        result.min = result.max = -1; // Handle empty array case
        return result;
    }  
    result.min = result.max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < result.min)
            result.min = arr[i];
        if (arr[i] > result.max)
            result.max = arr[i];
    }
    return result;
}
int main(void) {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[100];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    clock_t start = clock();
    MinMax result = findMinMax(arr, n);
    clock_t end = clock();
    if (result.min != -1 && result.max != -1) {
        printf("Minimum element: %d\n", result.min);
        printf("Maximum element: %d\n", result.max);
    } else {
        printf("Array is empty.\n");
    }
    printf("Time taken to find min and max: %.6f seconds\n", (double
)(end - start) / CLOCKS_PER_SEC);
    return 0;
}
