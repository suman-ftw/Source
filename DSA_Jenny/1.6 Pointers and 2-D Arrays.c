#include <stdio.h>
int main()
{
  int arr[2][3] = {{1, 2, 3}, {4, 5, 6}}, (*p)[3], i, j;
  p = arr;
  int m = 2, n = 3, size = sizeof(int); // m x n matrix

  for (i = 0; i < 2; i++) // Row
  {
    for (j = 0; j < 3; j++)
    {
      printf("Address: %d ", p + ((i * n) + j));
      printf("INDEX: [%d][%d]: ", i, j);
      scanf("%d", p + ((i * n) + j));
    }
  }

  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      printf("%d ", *(p + ((i * n) + j)));
    }
    printf("\n");
  }
  for (i = 0; i < m; i++)
  {
    for (j = 0; j < n; j++)
    {
      printf("%d ", p[i][j]);
    }
    printf("\n");
  }

  printf("%u \n", arr);
  printf("%u \n", &arr);
  printf("%u \n", &arr[0]);
  printf("%u \n", &arr[0][0]);
  printf("%u \n", **arr);

  return 0;
}