#include <stdio.h>
/*
    @ Data Measurement Chart

$   Bit = Single Binary Digit (1 or 0)
$   Byte = 8 bits
$   KB ( Kilobyte ) = 1,024 Bytes
$   MB ( Megabyte ) = 1,024 Kilobytes
$   GB ( Gigabyte ) = 1,024 Megabytes
$   TB ( Terabyte ) = 1,024 Gigabytes
$   PB ( Petabyte ) = 1,024 Terabytes
$   EB ( Exabyte ) = 1,024 Petabytes


    @ Bit fields

    = if we create a interget variable takes 4bytes * 8 = 32bits
    = if we to represent 10 we can do it in (3 - 4 bits) other 28 bits gets wasted
    = Bit fields help us to save these wasted spaces

    ! Bit fleds can only be used in Structure and Unions

    *    struct {
    *    unsigned int variable_name : 1;        //! Unsinged means no negetive value will store
    *   unsigned int varible_name2 : 3;         //! :1 means memeber can occupy 1bits of storage
    *   }status;
    * 
*/

//@ .......... Defined simple sturcture ............

    struct 
    {
        unsigned int a;
        unsigned int b;
    } o1;

//@........... Defined a sturcture with bit fields ............

    struct 
    {
        unsigned int a1: 1;
        unsigned int b2: 1;
    } o2;

int main()
{
    //!!! VERY VERY IMPORTANT !!!!
    
    /*
    ~      So, in total, o2 will occupy 2 bytes (16 bits) 
    ~       due to the bit fields' alignment and padding requirements. 
    ~       This is why the output will show that the memory occupied by o2 is 4 bytes.
    */

    printf("Memory size occupied by o1: %d\n", sizeof(o1));     //! size will show in bytes not bits
    printf("Memory size occupied by o2: %d\n", sizeof(o2));     //! size will show in bytes not bits


    
}