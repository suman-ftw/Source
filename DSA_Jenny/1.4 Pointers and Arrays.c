#include <stdio.h>
int main()
{

  int array[15], size, i, *arrayPointer;
  arrayPointer = array; // Because array stores the base address ;
  printf("Enter the size of array you want: ");
  scanf("%d", &size);
  array[2] = 33;
  printf("%d\n", 2 [array]);
  printf("%d\n", &array);
  printf("%d\n", (*arrayPointer) + 3);

  if (size > 15 || size < 1)
  {
    printf("Invalid size! Only Size 1 to 15 is allowed");
  }
  else
  {
    for (i = 0; i < size; i++)
    {
      printf("Enter the element at INDEX[%d] ADDRESS %x: ", i, arrayPointer + i);
      scanf("%d", array + i);
    }

    for (i = 0; i < size; i++)
    {
      printf("INDEX[%d] ADDRESS: %x VALUE: %d \n", i, array + i, *(array + i));
    }

    for (i = 0; i < size; i++)
    {
      printf("Using pointer INDEX[%d] ADDRESS: %x VALUE: %d \n", i, arrayPointer + i, *(arrayPointer + i));
    }
  }

  return 0;
}