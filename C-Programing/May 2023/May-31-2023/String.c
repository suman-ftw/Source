#include <stdio.h>
#include <string.h>     //when working with strings string.h is important

int main()
{
    // declaring string arrays
    int len;
    char arr1 [10] = "Hello";
    char arr2 [10] = "World";
    char arr3[20];

    //(first parmeter, second parameter) first to do operations and second is for reference

    strcpy(arr3, arr1);            //coping the string value from arr1 to arr3 
    printf("strcpy(arr1,arr3) : %s\n",arr3);

    strcat(arr1, arr2);             //string concatinate = merging the two strings
    printf("strcat(arr1,arr2) : %s\n",arr1);

    len = strlen(arr1);          //inserting the length of arr3 to len variable
    printf("strlen(arr3) : %d\n",len);

    return 0;
}