/*//@......................Void Pointer...........................
//? What is void pointer ? syntax & example 
//= 1. A Pointer which is declared by the help of 'void' keyword is called void pointer
//= 2. It can hold any type of address (ind, char, float etc)
//= 3. The size of void pointer is 2bytes
//= 4. It is also known as generic pointer - becuase it can hold any type of block address


//*Syntax : void *pointer_name;


//!comparison between int_type pointer and void pointer

int *p = 10; //it can not hold values rather than int      |    void *p;    //it can hold any type of address
float *f = 20.2; it can not values rather than float       |    int a1 = 22, float a3 = 22.4;
.     we can not assign addresses                          |    p = &a1;
.          in this pointers rather                         |    p = &a3;
.     than their declare datatype


//#To access values from void pointer we need to typecast the pointer
*/

//* Simple Program 
#include <stdio.h>
void main2();

void main()
{
    void *v;        //void pointer
    int a = 32;
    float b = 33.5;
    char c = 'G';

    v = &a;
    printf("Value of v: %d\n",*(int *)v);         //typecasted to access the value

    v = &b;
    printf("Value of v: %f\n",*(float *)v);         //typecasted to access the value

    v = &c;
    printf("Value of v: %c\n",*(char *)v);         //typecasted to access the value

    main2();
}


//@...........................Null Pointer.......................
//? What is NULL Pointer ?
//= A pointer Variable that is intialize with the NULL value at the time of ponter declartion is called NULL pointer
//= The NULL pointer that doesn't point to any memory location
//= The default value of NULL is set inside 'stdio.h' file is '0'


//*Syntax : datatype *pointer_name = '\0' <--- NULL

//* NUll pointer

void main2()
{
    int *ptr = NULL;
    printf("value of null pointer : %d",ptr);
}