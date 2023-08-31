#include <stdio.h>
void stringrev();

int main()
{
    printf("Enter a string to reverse: ");
    stringrev();
}
void stringrev(){
    char c;
    scanf("%c",&c);

    if (c != '\n')
    {
        stringrev();    
        printf("%c",c);
    }
}