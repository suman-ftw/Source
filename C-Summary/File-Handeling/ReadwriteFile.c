#include <stdio.h>
#include <stdlib.h>

int main()
{


    // @ file handeling.......................

    //@ .............................. functions ............................

    //$         fopen();
    //*         FILE *fopen(path and filename , mode);
    //=         to create new file or to open an existing file


    //$         fclose();
    //*         int fclose(FILE *fp);
    //=         to close a existing opened file


    //$         fputs();
    //*         int fputs(const cahr *s, FILE *fp);
    //=         to take string input to a existing opened file


    //$         fputchar();
    //*         int fputchar(FILE *fp);
    //=         to take character input to a existing opened file

    
    //$         fgets();
    //*         char *fgets(char *buf, int n, FILE *fp);
    //=         The simplest functon to read strings from a file


    //$         fgetchar();
    //*         char *fgetchar(char *buf, int n, FILE *fp);
    //=         The simplest functon to read characters from a file


    //$         remove();
    //*         remove(file_name);
    //=         This function is used to delete any function


    //$         fflush();
    //*         fflush(stdin);
    //=         This function is used to remove input buffer
    //=         or you can say to remove previous inputs of terminal


    //$         fprintf();
    //*         fprintf();
    //=         Similar to printf() function where it helps to print formatted
    //=         output on the file.


    //$         fscanf();
    //*         fscan();
    //=         Similar to scanf() function where it helps to consider formatted
    //=         input from the file.


    //$         rewind();
    //*         rewind(*file_ptr_name);
    //=         It refreshes the file stream and bring it to the start of 
    //=         of the file.


    //$         fseek();
    //*         fseek();
    //=         it brings the file pointer to a specific location in the file


    //$         ftell();
    //*         ftell();
    //=         It points the specific location of the file pointer


    //$         getw();
    //*         getw();
    //=         It is used to extract the integer from the file.


    //$         putw();
    //*         putw();
    //=         It is used to put an integer to the file.


    //$         feof();
    //*         feof();
    //=         File end of the file function. Used to check whether
    //=         the file pointer has reached the end of the file.


//@ ........................... Modes .......................................

    //$         R = Read mode
    //=         opens an existing file for reading purpose

    //$         W = Write mode
    //=         opens a text file for writing. If does not exist a
    //=         a new file is created.

    //$         W+ = Write special mode
    //=         opens a text file for both reading and writing. If the file
    //=         contains something it removes that or creates a new file.

    //$         A = Append mode
    //=         opens a text file for writing in appending mode. Means if a file
    //=         contains 10 lines of text it will start taking inputs from 11th line.

    //$         R+ = Read special mode
    //=         opens a file for both reading and writing.

// ~ ................ Doing input and output from console to file .......... 

    // FILE *fileptr;
    // char hr[100];
    // //use approprite location if your are using MacOS or Linux
    // fileptr = fopen("New_file.txt","w");

    // printf("Enter a string: ");
    // gets(hr);
    
    // fputs(hr,fileptr);

    // fileptr = fopen("New_file.txt","a");
    // printf("Enter a string with existting: ");
    // gets(hr);                   //! to take input inside hr[array]
    
    // fputs(hr,fileptr);    


    
// ~ ............... Doing input and output from file to console .......... 

    char d1[100];
    char d2[100];
    char d3[100];

    FILE *fptr;             
    fptr = fopen("rick.txt","w+");     //! taking the address of the file


//@ Putting string insdie file and printing it ........................
    fprintf(fptr,"%s %s %s","Welcome", "to", "Learnvern"); //! After printing 3 strings fptr has reached to the end of the file 
    rewind(fptr);           //! Rewind the file pointer to the start
    fscanf(fptr,"%s %s %s",d1,d2,d3);



    fseek(fptr,0,SEEK_END);
    int ft = ftell(fptr);           //!creating a variable taking location of file pointer as a int value using ftell();
    printf("Location of pointer: %d\n", ft);

    printf("The data from file is : %s %s %s \n",d1,d2,d3);
    fclose(fptr);


//@ Puting integer inside file and printing it ..........................
    fptr = fopen("rick.txt","w+");
    putw(1002,fptr);      //! puts 55 inside rick.docx through fptr

    rewind(fptr);

    int c = getw(fptr);      //! takes 55 from rick.docx through fptr and stores inside c variable

    printf("The integet we have got from rick.docx is: %d",c);
    
    fclose(fptr);           //!closed the file pointer


// ~ when we are taking the int value from the file a random charcter generates
//# have to find the solution why? From gpt
    
    return 0;
    
}