#include <stdio.h>
#include <string.h>
int main()
{
    char name[10] = "Rick";
    char surname[10] = "Dutta";
    char fullname[20];


    int length;
    int Authenticity;
    
    // !Copying 'name' inside 'fullname'
    strcpy(fullname,name);
    printf("strcpy: %s\n",fullname);

    //! Merging 'name' and 'surname' and storing that inside 'name'
    strcat(name,surname); 
    printf("strcat: %s\n",name);

    //!Checking length
    length = strlen(name);
    printf("The length is: %d\n",length);

    //!Checking autheticity 
    //!1 means true both strings are same 0 means false both are not-same
    Authenticity = strcmp(name,surname);
    printf("Authenticity : %d",Authenticity);

    //@ Taking Input from the user...
    char array[20];
    printf("Enter string: ");
    scanf("%s",array);

    printf("Your string:");
    printf(" %s",array);
}