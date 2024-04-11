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
      printf("%d ", temp->data);
      temp = temp->next;
    }
  }
  else
  {
    printf("No created nodes found\n");
  }
  printf("\n");
}
void reverse(NODE **head)
{
  NODE *prevNode, *currentNode, *nextNode;
  if (head != NULL)
  {
    prevNode = NULL;
    currentNode = nextNode = *head;
    while (nextNode != NULL)
    {
      nextNode = nextNode->next;
      currentNode->next = prevNode;
      prevNode = currentNode;
      currentNode = nextNode;
    };
    *head = prevNode;
  }
}
int main()
{
  NODE *head = NULL;
  insertion(&head);
  printData(&head);
  reverse(&head);
  printData(&head);
  return 0;
}