#include <stdio.h>
int main()
{
    /*    
.//$  Index       ___0______1_______2_____3_______4___
.//*              |      |      |      |      |      |
.//!          arr |  12  |  45  |  23  |  67  |  44  |
.// *             |______|______|______|______|______|
.//$  Location     1000    1002   1004   1006   1008   
.//#                ^                            ^
.//#                |                            |
.//#                |                            |
.//#                p                            q

    */
    int *p, *q;
    int arr[5] = {12,45,23,67,44};
    p = &arr[0];
    q = &arr[2];
    int k = 1;

    printf("Value stored : %d\n",*p);
    printf("Adress in normal format : %d\n",p);
    printf("Address stored in hexa format : %x\n\n",&p);


    //@ After incrementing the index

    p = p + k;
    printf("Value stored : %d\n",*p);
    printf("Adress in normal format : %d\n",p);
    printf("Address stored in hexa format : %x\n\n",&p);

    //@ q pointer

    printf("Value stored in q : %d\n",*q);
    printf("Adress in normal format : %d\n",q);
    printf("Address stored in hexa format : %x\n\n",&q);



}