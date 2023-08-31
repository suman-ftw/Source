#include <stdio.h>
#include <string.h>

int main()
{
    char name[10] = "Rohit";
    char class[10] = "Class2";
    char dummy[30];
    int len;

    
    strcpy(dummy, class);
    printf("Strcpy : %s\n",dummy);

    strcat(name, class);
    printf("Strcat : %s\n",name);

    len = strlen(dummy);
    printf("Length : %d\n",len);

    char sun[10] = {'a','b','r','o','a','d','\0'};
    printf("The sun : %s\n",sun);

    int mon = strlen(sun);
    printf("The length of sun : %d",mon);
    return 0;
}