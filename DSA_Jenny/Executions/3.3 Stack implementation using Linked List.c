#include <stdio.h>
#include <stdlib.h>

struct node
{
  int val;
  struct node *next;
} *top = NULL;
typedef struct node node;
void push(int n)
{
  node *newNode = (node *)malloc(sizeof(node));
  newNode->next = NULL;
  if (top == NULL)
  {
    top = newNode;
  }
  else
  {
    newNode->next = top;
    top = newNode;
  }
  newNode->val = n;
}
void peek()
{
  if (top == NULL)
  {
    printf("Stack is empty\n");
  }
  else
  {
    printf("Peeking top element: %d\n", top->val);
  }
}
void pop()
{
  node *temp = top;
  if (temp == NULL)
  {
    printf("Stack is empty\n");
  }
  else if (temp->next == NULL)
  {
    printf("Popped top element: %d\n", temp->val);
    top = NULL; // if only one node exists
    free(temp);
  }
  else
  {
    printf("Popped top element: %d\n", temp->val);
    top = temp->next;
    free(temp);
  }
}
void showAll()
{
  if (top == NULL)
  {
    printf("Stack is empty\n");
  }
  else
  {
    node *temp = top;
    while (temp != NULL)
    {
      printf("%d ", temp->val);
      temp = temp->next;
    }
    printf("\n");
  }
}
int main()
{
  int choice, x, validInput;
  while (1)
  {
    do {
      printf("Enter choice: 1-PUSH 2-POP 3-PEEK 4-SHOW_ALL 0-Exit: ");
      validInput = scanf("%d", &choice); // If validInput is not 1, then the input was not an integer

      if (validInput != 1) {
        printf("Invalid input. Please enter an integer.\n");
        while (getchar() != '\n'); // Clear the input buffer
      }
    } while (validInput != 1);

    switch (choice)
    {
    case 0:
      return 0;
      break;
    case 1:
      printf("Enter element: ");
      scanf("%d", &x);
      push(x);
      break;
    case 2:
      pop();
      break;
    case 3:
      peek();
      break;
    case 4:
      showAll();
      break;
    default:
      printf("Invalid choice\n");
      break;
    }
  }

  return 0;
}
