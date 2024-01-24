#include <stdio.h>
int main()
{
  struct node
  {
    int a;
    struct node *next;
  }; 

  struct node mem1, mem2;
  mem1.a = 33;
  mem1.next = &mem2;

  mem2.a = 44;

  printf("%d\n", mem1.a);
  printf("%u\n", mem1.next);

  printf("%u\n", &mem2);

  float f = 33;
  scanf("\n%lu", f);

  printf("%d", f);
  return 0;
}