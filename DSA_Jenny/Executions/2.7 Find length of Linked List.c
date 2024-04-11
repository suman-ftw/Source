#include <stdio.h>
#include <stdlib.h>
struct node
{
  int data;
  struct node *next;
};
typedef struct node NODE;

void insertion(NODE **head)
{
  NODE *temp, *newNode;
  int choice = 1, size = 0, iteration = 0;

  printf("Enter how many elements you want to create: ");
  scanf("%d", &size);
  while (choice == 1)
  {
    if (*head == NULL)
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      *head = temp = newNode;
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      newNode->next = NULL;
    }
    else
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      temp->next = newNode;
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      newNode->next = NULL;
      temp = newNode;
    }
    iteration++;
    if (size == iteration)
    {
      printf("Do you want to continue (0/1): ");
      scanf("%d", &choice);
      if (choice == 1)
      {
        printf("Enter how many more values you want to enter: ");
        scanf("%d", &size);
        iteration = 0; // Resetting iteration
      }
      else if (choice != 1)
      {
        break;
      }
    }
  }
}

void printData(NODE **head)
{
  NODE *temp = *head;
  if (*head != NULL)
  {
    temp = *head;
    while (temp != NULL)
    {
      printf("%d \n", temp->data);
      temp = temp->next;
    }
  } else {
    printf("No created nodes found\n");
  }
}

int length(NODE **head) {
  NODE *temp = *head;
  int count = 0;
  while (temp != NULL)
  {
    temp = temp->next;
    count++;
  }
  return count;
}

int main()
{
  NODE *head = NULL, *temp;
  insertion(&head);
  printData(&head);
  printf("Length is ----> %d", length(&head));
  return 0;
}
