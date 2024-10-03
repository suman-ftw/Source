#include <stdio.h>
#include <string.h>
int main()
{
  int matrix[5][5];
  memset(matrix, -1, sizeof(matrix)); 
  printf("%d\n", matrix[0][0]);
  return 0;
}