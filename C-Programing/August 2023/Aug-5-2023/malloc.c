#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    char ch[50];            //# to store a string
    char *ptr;              //# A pointer

    strcpy(ch,"LearnVern");
    ptr = malloc(200 * sizeof(char));

    if (ptr == NULL){
        fprintf(stderr,"Unable to allocate required memory");
    }
    else{
        strcpy(ptr,"This is C programing course by learnvern");
    }
    

    printf("Topic = %s\n", ch);
    printf("Description = %s\n", ptr);

    
    return 0;
}
