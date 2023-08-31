#include <stdio.h>
//@ user defined functions

//@ CALL BY VALUE .............................................
//! changes made to the parameter inside the function have no effect on the actual parameter
int fun(int,int);           //# Function Declaration
int sun(int *,int *);           //# declaring pointer inside parameter

int main(){

    int c = 9;
    int d = 10;

    fun(c, d);                  //# function call 
//* Inside paranthesis (Actual paramters)   
    printf("\n'd' value outside fun: %d no effect on the actual parameter\n",d);       //! No changes made to actual parameter


    sun(&c, &d);
    printf("\n'd' value outside sun: %d kept effect on the actual parameter",d);       //! No changes made to actual parameter
    
}

int fun(int a, int b){          //* Inside paranthesis (formal parameter)

    b = a;              //# Function Declaration
    printf("'d' inside fun: %d",b);
}

// //@ CALL BY REFERENCE ...............................................
int sun(int *aa, int *bb){          //* Inside paranthesis (formal parameter)

    *bb = *aa;        //# Function Declaration
    printf("\n'd' inside sun: %d",*bb);         //! '*' is needed to fetch the value
}