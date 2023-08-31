#include <stdio.h>

struct Flags {
  unsigned int flag1 : 1;  // 1 bit for flag1
  unsigned int flag2 : 2;  // 2 bits for flag2
  unsigned int flag3 : 3;  // 3 bits for flag3
};

int main() {
  struct Flags myFlags;

  myFlags.flag1 = 1;
  myFlags.flag2 = 2;
  myFlags.flag3 = 5;

  printf("Flag1: %u\n", myFlags.flag1);
  printf("Flag2: %u\n", myFlags.flag2);
  printf("Flag3: %u\n", myFlags.flag3);
  printf("The size of structure : %d",sizeof(myFlags));

  return 0;
}
