#include <stdio.h>
#include <stdlib.h>
struct node
{
  int data;
  struct node *next;
};
typedef struct node Node;

void nodeInsertion(Node **head);

int main()
{
  Node *head = NULL, *temp, *newNode;
  int choice = 1, iteration = 0, count = 0, size;

  printf("Enter how many elements you want to create: ");
  scanf("%d", &size);

  while (choice == 1)
  {
    if (head == NULL)
    {
      newNode = (Node *)malloc(sizeof(Node));
      head = temp = newNode;
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      newNode->next = NULL;
    }
    else
    {
      newNode = (Node *)malloc(sizeof(Node));
      temp->next = newNode;
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      temp = newNode;
      newNode->next = NULL;
    }
    iteration++;
    count++;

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

  printf("before: %d\n", head);
  nodeInsertion(&head); // address of 100
  printf("after: %d\n", head);

  temp = head;
  printf("You have created %d elements\n", count);
  while (temp != NULL)
  {
    printf("%d \n", temp->data);
    temp = temp->next;
  }

  return 0;
}

void nodeInsertion(Node **head) //** means pointer to a pointer
{
  printf("%d\n", *head);
  Node *newNode, *temp;
  temp = *head;

  newNode = (Node *)malloc(sizeof(Node));
  printf("Enter data: ");
  scanf(" %d", &newNode->data);
  newNode->next = temp;

  // Free memory of the old head
  free(temp);

  *head = newNode;
}
