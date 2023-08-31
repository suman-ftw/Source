#include <stdio.h>

int main() 
{
    FILE *file = fopen("example.txt","r"); // Open the file in read mode
    if (file == NULL) 
    {
        printf("Failed to open the file.\n");                       // if the file is not found failed to open the file
        return 1;
    }

    int ch;
    while ((ch = fgetc(file)) != EOF)                   //while ch takes the char inside the file and not equals end of the file (EOF) || while loop will run ||
    { 
        // Read characters until the end of the file (EOF) is reached
        putchar(ch); // Print the character to the console
    }

    // Check if the end-of-file indicator is set
    if (feof(file)) 
    {
        printf("\nEnd of file reached.\n");
    } else {
        printf("\nEnd of file not reached.\n");
    }

    fclose(file); // Close the file
    return 0;
}

