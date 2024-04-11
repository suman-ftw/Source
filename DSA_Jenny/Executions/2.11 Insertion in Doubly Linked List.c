#include <stdio.h>
#include <stdlib.h>
struct node
{
  struct node *prev;
  int data;
  struct node *next;
};
typedef struct node NODE;

void create(NODE **head, NODE **tail)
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
      *tail = temp = newNode;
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

void insertBeg(NODE **head)
{
  if (*head != NULL)
  {
    printf("Insert at beginning....\n");
    NODE *newNode = (NODE *)malloc(sizeof(NODE));
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    (*head)->prev = newNode;
    newNode->next = *head;
    newNode->prev = NULL;
    *head = newNode;
  }
  else
  {
    printf("Linked list is empty");
  }
}

void insertEnd(NODE **head, NODE **tail)
{
  if (*tail != NULL)
  {
    printf("Insert at end....\n");
    NODE *newNode = (NODE *)malloc(sizeof(NODE));
    printf("Enter data: ");
    scanf("%d", &newNode->data);
    (*tail)->next = newNode;
    newNode->prev = *tail;
    newNode->next = NULL;
    tail = newNode;
  }
  else
  {
    printf("Linked list is empty");
  }
}

void insertPos(NODE **head)
{
  if (*head != NULL)
  {
    NODE *currentNode = *head, *prevNode, *nextNode, *newNode;
    int pos, i = 1;
    printf("Enter position: ");
    scanf("%d", &pos);
    while (i < pos)
    {
      currentNode = currentNode->next;
      i++;
    }
    newNode = (NODE *)malloc(sizeof(NODE));
    printf("Enter data: ");
    scanf("%d", &newNode->data);

    prevNode = currentNode->prev;
    newNode->prev = prevNode;
    prevNode->next = newNode;
    newNode->next = currentNode;
    currentNode->prev = newNode;
  }
}

void reversePrintData(NODE **head)
{
  printf("Reversed and printing......\n");
  NODE *temp = *head;
  while (temp->next != NULL)
  {
    temp = temp->next;
  }
  while (temp != NULL)
  {
    printf("%d ", (*temp).data); //! Also possible
    temp = temp->prev;
  }
  printf("\n");
}

int main()
{
  NODE *head = NULL, *tail = NULL;
  create(&head, &tail);
  printData(&head);
  insertBeg(&head);
  printData(&head);
  insertEnd(&head, &tail);
  printData(&head);


  reversePrintData(&head);

  return 0;
}