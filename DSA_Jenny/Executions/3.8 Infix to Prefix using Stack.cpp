#include <iostream>
#include <sstream>
#include <string.h>
#include <string>

/*
  Infix to postfix conversion is the process of
  converting an infix expression into a postfix expression.
  Infix expression = <operand> <<operator>> <operand>
  Postfix expression = <operand> <operator> <<operator>>
*/
using namespace std;
struct node
{
  char val;
  struct node *next;
} *top = NULL;
typedef struct node node;

void push(char n)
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
char peek()
{
  if (top == NULL)
  {
    printf("Stack is empty\n");
    return 0;
  }
  else
  {
    printf("Peeking top element: %c\n", top->val);
    return top->val;
  }
}
char pop()
{
  node *temp = top;
  char popVal;
  if (temp == NULL)
  {
    printf("Stack is empty\n");
    return 0;
  }
  else if (temp->next == NULL)
  {
    printf("Popped top element: %c\n", top->val);
    popVal = top->val;
    top = NULL; // if only one node exists
    free(temp);
    return popVal;
  }
  else
  {
    printf("Popped top element: %c\n", top->val);
    popVal = top->val;
    top = top->next;
    free(temp);
    return popVal;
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
      printf("%c ", temp->val);
      temp = temp->next;
    }
    printf("\n");
  }
}

class solution
{
public:
  string infix_to_postfix(string &text)
  {
    cout << text[1] << endl;
    cout << text.size();
    string postfix_string = "";
    if (text.length() < 1)
    {
      printf("Infix string is empty.\n");
      return postfix_string;
    }

    for (int i = 0; i < text.length(); i++)
    {
      char curChar = text[i];
      switch (curChar)
      {
      case '^':
        push('^');
        break;

      case '*':
        while (1)
        {
          if (top->val == '+' || top->val == '-')
          {
            push('*');
            break;
          }
          else if (top->val == '*' || top->val == '/')
          {
            postfix_string.push_back(pop());
          }
          else if (top->val == '^')
          {
            postfix_string.push_back(pop());
          }
          else
          {
            push('*');
            break;
          }
        }

        break;
      case '/':

        while (1)
        {
          if (top->val == '+' || top->val == '-')
          {
            push('/');
            break;
          }
          else if (top->val == '*' || top->val == '/')
          {
            postfix_string.push_back(pop());
          }
          else if (top->val == '^')
          {
            postfix_string.push_back(pop());
          }
          else
          {
            push('/');
            break;
          }
        }

        break;
      case '+':
        while (1)
        {
          if (top->val == '+' || top->val == '-')
          {
            postfix_string.push_back(pop());
          }
          else if (top->val == '*' || top->val == '/')
          {
            postfix_string.push_back(pop());
          }
          else if (top->val == '^')
          {
            postfix_string.push_back(pop());
          }
          else
          {
            push('+');
            break;
          }
        }

        break;
      case '-':
        while (1)
        {
          if (top->val == '+' || top->val == '-')
          {
            postfix_string.push_back(pop());
          }
          else if (top->val == '*' || top->val == '/')
          {
            postfix_string.push_back(pop());
          }
          else if (top->val == '^')
          {
            postfix_string.push_back(pop());
          }
          else
          {
            push('-');
            break;
          }
        }
        break;

      default:
        postfix_string.push_back(curChar);
        break;
      }
    }

    // Emptying existing operators
    while (peek() != 0)
    {
      postfix_string.push_back(pop());
    }
    return postfix_string;
  }
};
int main()
{
  solution s;
  string myText = "a+b*c-d/e^f";
  string postfix_string = s.infix_to_postfix(myText);
  cout << postfix_string << endl;
  return 0;
}