#include <stdio.h>
#include <algorithm>
using namespace std;

void printArray(int *arrayPointer, int size);
void insertion(int *arrayPointer, int size)
{
  for (int i = 0; i < size; i++)
  {
    printf("Enter the element no%d: ", i + 1);
    scanf("%d", arrayPointer + i);
  }

  printArray(arrayPointer, size);
}
int deletion(int *arrayPointer, int pos, int size)
{
  printf("This -> %d <- item has been deleted ..... !\n", *(arrayPointer + pos - 1));
  for (int i = pos - 1; i < size - 1; i++)
  {
    *(arrayPointer + i) = *(arrayPointer + i + 1);
  }
  size--;
  printArray(arrayPointer, size);
  return size;
}

void printArray(int *arrayPointer, int size)
{
  for (int i = 0; i < size; i++)
  {
    printf("Index[%d] Address[%x] value: %d\n", i, arrayPointer + i, *(arrayPointer + i));
  }
}
int main()
{
  char insert, deleted, sorted;
  int size, pos, array[10];
  printf("Insert ( Y / N ): ");
  scanf("%c", &insert);

  if (insert == 'Y' || insert == 'y')
  {
  getSize:
    printf("Enter size between( 1 to 10 ): ");
    fflush(stdin); // for clearing input buffer
    scanf("%d", &size);
    if (size > 0 && size <= 10)
    {
      insertion(array, size);
    }
    else
    {
      printf("Enter a valid size\n");
      goto getSize;
    }
  }

  printf("Delete ( Y / N ): ");
  fflush(stdin);
  scanf("%c", &deleted);
  if (deleted == 'Y' && insert == 'Y' || deleted == 'y' && insert == 'y')
  {
    printf("DELETE CALLED");
    printf("Enter position of element between (%d to %d): ", 1, size);
    scanf("%d", &pos);

    if (pos <= 0 || pos > size)
    {
      printf("Invalid position");
    }
    else
    {
      size = deletion(array, pos, size);
    }
  }
  fflush(stdin);
  if (size > 0) // Check if there are elements in the array before sorting
  {
    int n = sizeof(array[0]) * size / sizeof(array[0]);
    sort(array, array + n);

    printf("After sorting ........ !\n");
    printArray(array, size);
  }

  return 0;
}