#include <stdio.h>
#define N 5
int stack[N], choice, top = -1;
void push()
{
  if (top == N - 1)
  {
    printf("Overflow\n");
  }
  else
  {
    printf("Enter data: ");
    scanf("%d", &stack[++top]); //! [preIncrement ++top] [postIncrement top++;]
  }
}
void pop()
{
  int item;
  if (top == -1)
  {
    printf("Underflow\n");
    return;
  }
  else
  {
    item = stack[top];
    top--;
    printf("Popped: %d\n", item);
  }
}
void peek()
{
  if (top == -1)
  {
    printf("Stack is empty\n");
  }
  else
  {
    printf("Peeking: %d\n", stack[top]);
  }
}
void display()
{
  if (top == -1)
  {
    printf("Underflow\n");
  }
  else
  {
    for (int i = top; i >= 0; i--)
    {
      printf("%d ", stack[i]);
    }
  }
}
int main()
{

  while (1) // infinite loop
  {
    printf("\nPUSH: 1 POP: 2 PEEK: 3 DISPLAY: 4 EXIT: 5\nEnter your choice: ");
    scanf(" %d", &choice);
    switch (choice)
    {
    case 1:
      push();
      break;
    case 2:
      pop();
      break;
    case 3:
      peek();
      break;
    case 4:
      display();
      break;
    case 5:
      return 0;
      break;
    default:
      printf("Invalid choice\n");
      break;
    }
  }
}