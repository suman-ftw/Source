#include <stdio.h>

int main() {
    int arr[10];
    int *poin = arr;

    printf("Enter elements inside our array:\n\n");
    for (int i = 0; i < 10; i++) {
        char* suffix = "th";
        if (i == 0) suffix = "st";
        else if (i == 1) suffix = "nd";
        else if (i == 2) suffix = "rd";

        printf("Enter the %d%s element: ", i + 1, suffix);
        scanf("%d", poin + i);
    }

    printf("\nEntered array elements are:\n");
    printf("Address\t\tValue\n\n");
    for (int i = 0; i < 10; i++) {
        printf("%x\t\t%03d\n", (void *)(poin + i), *(poin + i));
    }

    return 0;
}