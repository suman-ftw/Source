#include <stdio.h>
#include <string.h>

    //?         what are unions? 
    //=         Union can use same memory for mulitiple purposes
    //=         Union have many members, but only 1 memeber can have a value at a time


    //*         syntax: 'union' keyword union_name {
    //*             data_type member1;
    //*             data_type member2;
    //*             ......
    //*          }union_variables;


    //$        to access members we use (.) dot as an memeber access operator
    //*        syntax : union_variable.union_member

union students
{
    int i;
    float f;
    char ch[20];
};

int main()
{
    union students studentno;
    studentno.i = 100;
    // studentno.f = 22.5;
    // strcpy(studentno.ch,"Hello");
    
    printf("int %d\n",studentno.i);
    printf("float %f\n",studentno.f);
    printf("string %s",studentno.ch);

    return 0;
}