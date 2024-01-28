#include <stdio.h>
   
int main() {
    int arr[2][3], (*p)[3], i, j;
    p = arr; // Point to the first row of the array
    int m = 2, n = 3;

    // Input values
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("INDEX: [%d][%d]: ", i, j);
            scanf("%d", &p[i][j]);
        }
    }

    // Output values
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", p[i][j]);
        }
        printf("\n");
    }

    return 0;
}
