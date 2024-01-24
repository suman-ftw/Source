#include <stdio.h>
int printLocation(int *elem)
{
  printf("The value of size is: %d \n", *elem);
  printf("The location of your element is: %x", elem);
}

int main()
{
  int a[12], size, i, pos;

  //$ Taking elements from user
  printf("Enter the size of array: ");
  scanf("%d", &size);
  if (size > 12)
  {
    printf("12 is the Maximum size allowed ");
    return 0;
  }
  for (i = 0; i < size; i++)
  {
    printf("Enter the value position no%d : ", i + 1);
    scanf("%d", &a[i]);
  }

  for (i = 0; i < size; i++)
  {
    printf("Element at index[%d] is: %d\n", i, a[i]);
  }

  //$ Deleting element from a specific location
  char accept;
  printf("Enter the position from where you want to delete: ");
  scanf("%d", &pos);
  if (pos <= size && pos > 0)
  {
    printf("Deleted value will be: %d \n", a[pos - 1]);
    printf("Do you accept it ?\n");
    printf("Y for yes N for no: ");
    fflush(stdin);
    scanf("%c", &accept); //! add a white-space/space-bar before %c this is gonna comsume any any whitespace characters
    //!                    (like the newline character) that might be left in the input buffer from the previous scanf.
  }
  else
  {
    printf("Invalid position");
    return 0;
  }

  if (accept == 'Y' || accept == 'y')
  {
    for (i = pos - 1; i < size; i++)
    {
      a[i] = a[i + 1];
    }
    size--;

    for (i = 0; i < size; i++)
    {
      printf("Element at index[%d] is: %d\n", i, a[i]);
    }
  }
  else if (accept == 'N' || accept == 'n')
  {
    printf("Item not deleted");
  }
  else
  {
    printf("Wrong input! Enter Y or N");
  }

  // printf("Location in main: %x \n", &size);
  // printLocation(&size);
  return 0;
}
