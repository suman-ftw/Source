#include <stdio.h>
#include <stdlib.h>
struct node
{
  struct node *prev;
  int data;
  struct node *next;
};
typedef struct node NODE;

void create(NODE **head, NODE **tail, int *listSize)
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
      *head = temp = *tail = newNode;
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
    (*listSize)++;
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

void deleteFromBeg(NODE **head, int *listSize)
{
  if (*head != NULL)
  {
    printf("Deleted from beginning....\n");
    NODE *temp = *head;
    if ((*head)->next != NULL)
    {
      (*head)->next->prev = NULL;
      *head = (*head)->next;
    }
    else
    {
      /*
       * If only head available
       * then delete head
       */
      *head = NULL;
    }
    free(temp);
    (*listSize)--;
  }
  else
  {
    printf("List is empty\n");
  }
}

void deleteFromEnd(NODE **tail, int *listSize)
{
  if (*tail != NULL)
  {
    printf("Deleted from end....\n");
    NODE *temp = *tail;
    if ((*tail)->prev != NULL)
    {
      (*tail)->prev->next = NULL;
      *tail = (*tail)->prev;
    }
    else
    {
      *tail = NULL;
    }
    free(temp);
    (*listSize)--;
  }
  else
  {
    printf("List is empty\n");
  }
}

void deleteFromPos(NODE **head, NODE **tail, int *listSize)
{
  int pos, i = 1;
take_pos:
  printf("Enter position from where you want to delete: ");
  scanf("%d", &pos);
  if (pos < 1 || pos > *listSize)
  {
    printf("Enter valid position!\nAvailable position is between (1 to %d)\n", *listSize);
    goto take_pos;
  }
  else if (pos == 1)
  {
    deleteFromBeg(head, &(*listSize));
  }
  else if (pos == *listSize)
  {
    deleteFromEnd(&(*tail), &(*listSize));
  }
  else
  {
    NODE *temp = *head;
    while (i < pos)
    {
      temp = temp->next; // On that node that needs to deleted
      i++;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
    (*listSize)--;
  }
}

void printSize(int *listSize)
{
  printf("Size of List is: %d\n", *listSize);
}

int main()
{
  NODE *head = NULL, *tail = NULL;
  int listSize;
  create(&head, &tail, &listSize);
  printSize(&listSize);
  printData(&head);

  deleteFromPos(&head, &tail, &listSize);
  printSize(&listSize);
  printData(&head);

  return 0;
}