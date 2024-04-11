#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
struct node
{
  int data;
  struct node *next;
};
typedef struct node Node; // Renamed the type or made an alias

void printSize()
{
  printf("%d bytes \n", sizeof(Node));
  printf("%d bytes\n", sizeof(struct node));
}

int main()
{
  struct node *head, *newNode, *temp;
  int choice = 1, iteration = 0, count = 0, size;
  head = 0;
  // newNode = (struct node *)malloc(sizeof(struct node)); // 12bytes allocated 4byte for int and 8byte for pointer //! And this will return the address of the node
  printf("Enter how many elements you want to create: ");
  scanf("%d", &size);

  while (choice == 1)
  {
    if (head == 0)
    {
      newNode = (struct node *)malloc(sizeof(struct node));
      head = temp = newNode;
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      newNode->next = 0;
    }
    else
    {
      newNode = (struct node *)malloc(sizeof(struct node));
      temp->next = newNode; // temp holds address of previous node
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      temp = newNode;
      newNode->next = 0;
    }
    iteration++;
    count++;

    if (size == iteration)
    {
      printf("Do you to continue (0/1) : ");
      scanf("%d", &choice);
      if (choice == 1)
      {
        printf("Enter how many more values you want to enter: ");
        scanf(" %d", &size);
        iteration = 0; // Reseting iteration
      }
      else if (choice == 0)
      {
        break;
      }
    }
  }

  temp = head;
  printf("You have created %d elements\n", count);
  while (temp != 0)
  {
    printf("%d \n", temp->data);
    temp = temp->next;
  }

  getch();
  return 0;
}