#include <stdio.h>
int main()
{
    char ca = 'A';
    int num = (int)ca;

    /*
        When you print ca, it will display the character 'A'.
        When you print num, it will display the integer value 65, 
        which is the ASCII value of the character 'A'.
    */
    printf("The value of ca : %c\n",ca);
    printf("The value of num : %d",num);    

}