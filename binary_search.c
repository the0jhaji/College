//write code to implement binary search in c and find the index of a given element in a sorted array and calculate the time taken by the binary search algorithm to find the element.
#include <stdio.h>
#include <time.h>
int binarySearch(int arr[], int low, int high, int target) {
    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1; // Element not found
}
int main(void) {
    int n, target;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[100];
    printf("Enter %d sorted integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &target);

    clock_t start = clock();
    int result = binarySearch(arr, 0, n - 1, target);
    clock_t end = clock();

    if (result != -1)
        printf("Element found at index: %d\n", result);
    else
        printf("Element not found in the array.\n");

    printf("Time taken by binary search: %.6f seconds\n", (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
