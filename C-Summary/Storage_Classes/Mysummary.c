#include <stdio.h>
#include <stdlib.h>
int main(){

    // Storage classes

    auto int rick1, rick2;

        /* auto storage class - 
        Initial value - Garbage
        Scope - Within Block
        Life - End of block
        
        Default storage class */

    extern int rick11, rick12;      
        /* extern storage class - 
        Initial value - Zero
        Scope - Global / Multiple files
        Life - Till end of program

        varible with this storage class 
        can be accessible outside declared scope or a function */


    register int summer = 5;
    printf("%d",summer);     // we can get the value
    printf("%d",&summer);   // We can not get the address

        /*register storage class - 
        Initial value - Zero
        Scope - within Block
        Life - Till end of program

        This will give compile time error since 
        we cannot access the storage of cpu register */

    static int rick = 5;
        /* Static storage class -
        Initial value - Garbage
        Scope - Withing block
        Life - End of block

        Keep / retain their value
        outside their declared function and remain static even after
        doing multiple operations */

        //each time static variable is  called it remember's it's last value but non static doesn't 
}
