#include <stdio.h>
#include <string.h>
int main()
{
    char *sun_s[4] =
    {
        "This",                //This formula is not working int value 
        "Proper",
        "Some",
        "Done"
    };
    printf("String :%s\n",*(sun_s+1));                  // fetching strings using pointer array
    printf("String :%s\n",(*(sun_s+1)+2));
}