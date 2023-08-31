#include <stdio.h>
int main()
{

    // for (int i = 0; i < 6; i++)
    // {
    //     printf("Value of i: %d\n",i);
    //     if ( i == 3)
    //     {
    //         break;
    //     }
    // }
    
    // printf("\n");

    // int a = 0;
    // while (a < 10)
    // {
    //     printf("Value of a: %d\n",a);
    //     ++a;

    //     if ( a == 7)
    //     {
    //         printf("what ?\n");
    //         continue;
    //     }
    // }


    for (int i = 0; i < 8; i++)
    { 
        printf("i value : %d\n",i);
        if (i == 3)
        {
            goto label;         //! goto 'destination_name' this destination 
            
        }
        
    }
    label:                  //! destination
    printf("After label");         
    return 0;
    
}