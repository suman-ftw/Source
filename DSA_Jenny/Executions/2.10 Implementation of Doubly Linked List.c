#include <stdio.h>
#include <stdlib.h>

struct node
{
  struct node *prev;
  int data;
  struct node *next;
};
typedef struct node NODE;

void insertion(NODE **head)
{
  NODE *newNode, *temp;
  int size, i = 1;
  printf("Enter size: ");
  scanf("%d", &size);

  while (i <= size)
  {
    if (*head == NULL)
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      *head = temp = newNode;
      printf("Enter data: ");
      scanf(" %d", &newNode->data);
      newNode->prev = NULL;
      newNode->next = NULL;
    }
    else
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      printf("Enter data: ");
      scanf(" %d", &newNode->data);
      temp->next = newNode;
      newNode->prev = temp;
      newNode->next = NULL;
      temp = newNode;
    }
    i++;
  }
}

void printData(NODE **head)
{
  NODE *temp = *head;
  while (temp != NULL)
  {
    printf("%d ", temp->data);
    temp = temp->next;
  }
  printf("\n");
}

void reversePrintData(NODE **head)
{
  NODE *temp = *head;
  while (temp->next != NULL)
  {
    temp = temp->next;
  }
  while (temp != NULL)
  {
    printf("%d ", (*temp).data);              //! Also possible
    temp = temp->prev;
  }
  printf("\n");
}

int main()
{
  NODE *head = NULL;
  insertion(&head);
  printData(&head);
  reversePrintData(&head);

  return 0;
}