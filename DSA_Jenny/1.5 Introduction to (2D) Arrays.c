#include <stdio.h>
int main()
{
  int array[3][2] = {{2, 3}, {4, 5}, {6, 7}}, i, j;
  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 2; j++)
    {
      printf("Enter value at[%d][%d]->  ", i, j);
      scanf(" %d", &array[i][j]);
    }
  }
  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 2; j++)
    {
      printf("INDEX [%d][%d] VALUE: %d   ", i, j, array[i][j]);
    }
    printf("\n");
  }
  printf("\nThe base address of the array is: %d and %d", array, &array[1][0]);
  return 0;
}