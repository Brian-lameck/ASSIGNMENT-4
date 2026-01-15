#include <stdio.h>

int main() {
    int arr[100];   // Array with max capacity of 100
    int n, i, value;

    // Ask user for the number of elements
    printf("Enter the number of elements (max 100): ");
    scanf("%d", &n);

    // Input values into the array
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Ask user for the value to insert
    printf("Enter the value to insert: ");
    scanf("%d", &value);

    // Insert at the end (unsorted list)
    arr[n] = value;
    n++;  // Increase size of array

    // Display updated array
    printf("Array after insertion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
