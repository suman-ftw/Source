#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *next;
};
typedef struct node NODE;

void createCircularSLL(NODE **head, NODE **tail)
{
  NODE *newNode;
  int count = 0;
  printf("Enter the size of list: ");
  scanf("%d", &count);

  for (int i = 0; i < count; i++)
  {
    if (*head == NULL)
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      *head = *tail = newNode;
    }
    else
    {
      newNode = (NODE *)malloc(sizeof(NODE));
      printf("Enter data: ");
      scanf("%d", &newNode->data);
      (*tail)->next = newNode;
      *tail = newNode;
    }
    (*tail)->next = *head;
  }
}

void printData(NODE **head)
{
  if (*head != NULL)
  {
    NODE *temp = *head;
    while (temp->next != *head)
    {
      printf("%d ", temp->data);
      temp = temp->next;
    }
    printf("%d\n", temp->data);
  }
}

int main()
{
  NODE *head = NULL, *tail = NULL;
  createCircularSLL(&head, &tail);
  printData(&head);
  return 0;
}