#include <stdio.h>
int b(int a){

    if (a == 1){
        return 'A';
    }
    else{
        return 'C';
    }
    
}
int main()
{
    int input;
    char a;
    printf("Enter a number: ");
    scanf("%d",&input);

    a = b(input);
    printf("INPUT: %d RETURN: %c",input,a);
    return 0;
}