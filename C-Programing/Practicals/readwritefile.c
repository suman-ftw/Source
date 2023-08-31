#include <stdio.h>
#include <conio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("path.txt", "w");
    fputs("hello from the other side", ptr);
    fclose(ptr);

    char text[50];

    ptr = fopen("path.txt", "r");
    printf("Data we get from the file: %s", fgets(text, 50, ptr));
    fclose(ptr);

    return 0;
}       