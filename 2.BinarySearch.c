#include <stdio.h>
int binarySearch(int arr[], int n, int x) {
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == x)
            return mid; // Element found
        else if (arr[mid] < x)
            low = mid + 1; // Search in the right half
        else
            high = mid - 1; // Search in the left half
    }
    return -1; // Element not found
}
int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5, x = 30;
    int pos = binarySearch(arr, n, x);
    if (pos != -1)
        printf("Element is present at index %d", pos+1);
    else
        printf("Element is not present in array");
    return 0;
}