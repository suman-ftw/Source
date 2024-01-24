#include <stdio.h>
int main()
{
  int array[15], size, pos, num;

  printf("Enter the size of the Array: ");
  scanf("%d", &size);

  /* checking upper bound limit */

  if (size > 15)
  {
    printf("Overflow condition");
  }
  else
  {
    for (int i = 0; i < size; i++)
    {
      printf("Enter element no%d: ", i + 1);
      scanf("%d", &array[i]);
    }

    for (int i = 0; i < size; i++)
    {
      printf("Element at index %d is: %d \n", i, array[i]);
    }
  }

  //! Traversing elements  ...
  printf("Enter the number: ");
  scanf("%d", &num);
  printf("Enter position where you want to insert the new value: ");
  scanf("%d", &pos);
  for (int i = size - 1; i >= pos - 1; i--)
  {
    array[i + 1] = array[i];
  }
  // now inserting the num value ...
  array[pos - 1] = num;
  size++;

  for (int i = 0; i < size; i++)
  {
    printf("Element at index %d is: %d \n", i, array[i]);
  }

  return 0;
}
