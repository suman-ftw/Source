#include <stdio.h>

int main() {
    // Create an array of 4 elements
    int arr[4] = {10, 20, 30, 40};

    // Create an array of pointers
    int *ptrArr[4];

    // Initialize the array of pointers with elements of the first array
    for (int i = 0; i < 4; i++) {
        ptrArr[i] = &arr[i];
    }

    // Printing the values using the array of pointers
    printf("Array of elements: ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nArray of pointers: ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", *ptrArr[i]);
    }

    return 0;
}
