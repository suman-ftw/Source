#include <stdio.h>
void pointers();
void func(int);         //*Declaring a fuction named "func" 
/*
    |//$                                                       Part of second topic function pointer                                                         |
    |                                                                                                                                                        |
*/
void func2(void(*)());         //!Declaring a fuction named "func2" with formal parameter ..........
//! ..........................................of void datatype and this time in parameter section we passed a filepointer instead of a variable 


//* defining the func2 function
void func2 (void (*d_file_ptr)())                          //definition of func2 with 1 formal parameter which is a function pointer named "d_file_pointer"
{

    //?using for loop to call the pointer 4 times
    for (int i = 0; i < 4; i++)
    {
        d_file_ptr(32);             //!defining the formal parameter named '*d_file_ptr'
    }

}
/*
    |//$                                                       Part of second topic function pointer                                                            |
    |                                                                                                                                                           |
*/

int main(){

    //@ /*.....................................!1st topic = Noramal Pointer.............................*/

    // syntax: data_type *pointer_name
    int rick1 = 22;
    int *pointer1;  //*.....declaring pointer....

    //!intializing  pointer or storing address or another variable
    pointer1 = &rick1;

    //accessing the address
    printf("Address of rick1: %x\n",&rick1);
    printf("Address of rick1 in pointer1: %x\n",pointer1);
    //Accessing the value 
    printf("Value of rick1: %d\n",rick1);
    printf("Value of rick1 in pointer1: %d\n",*pointer1);

    // @/*...................................2nd topic = Function Pointer....................................*/

    // syntax: data_type (*pointer_name)(parameters)

    void (*funcpointer)(int);      //!declaration of function pointer
    funcpointer = &func;

    //func(20);                //calling the function named 'func'
    //funcpointer(20);         //callling func using pointer named 'funcpointer'

    //!declared func_function ---> pointed the address of func using function pointer ---> declared a func2 with a formal paramter of Function pointer 
    //!   ----> The passed a function_pointer as a actual parameter...............

    func2(*funcpointer);            //!giving actual parameter which is a function_pointer

    //# FOR BETTER KNOWLEDGE ABOUT A FUNCTION POINTER GOTO README FILE
    pointers();
    
}

//*Defining the func function
void func (int a)
{
    printf("Your entered Value : %d\n",a);
}


//@......................POINTER CATEGOIES......................
void pointers(){

//    #NO. 1 ...... NULL POINTER     
    int *Null_ptr = NULL;   //Null pointer 
    printf("The size of Null_ptr is: %d \n",sizeof(Null_ptr));      //Void pointer
    printf("The value inside Null_ptr is : %d \n",Null_ptr);
    //null pointer can be changed to void changing the pointer_datatype to void


//    #NO. 2 ...... VOID POINTER
    int b = 33;
    void *void_ptr = &b;
    printf("The size of void_ptr is: %d \n",sizeof(void_ptr));      //Void pointer
    printf("The value inside void_ptr : is %d \n",void_ptr);
    //void pointer can be changed to null by changing the pointer_datatype to anything except void

//    #NO. 3 ...... WILD POINTER or you can say Unintialized pointer
    int *wild_ptr; //wild pointer
    printf("value of wild ptr : %d \n",wild_ptr);
}
