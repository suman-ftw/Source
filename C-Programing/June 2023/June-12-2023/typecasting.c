#include <stdio.h>
#include <string.h>
#define two 2
#undef two              //undefines the define
int main()
{
    // printf("%d",two);            //two is no more defined that's why it's comented
    int a = 27, b = 23;

    float sum = a + b;

    printf("The float value is : %f\n",sum);

    char cha;
    // cha = a;

    char x1[10];
    char x2[10] = {"Hello"};
    char x3 [10];
    
    strcpy(x1,"bro");
    strcpy(x3,x2);

    printf("The x3 string : %s\n",x3);
    printf("The x1 string : %s\n",x1);
    printf("The character is : %c",cha);
}