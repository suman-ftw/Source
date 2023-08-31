#include <stdio.h>
#include <stdlib.h>

int main()
{
char data1[10];
char data2[10];
char data3[10];

FILE *filepointer;
filepointer = fopen("filetest.txt","w+");

//space is not allowed during string intialization
fprintf(filepointer,"%s %s %s","Hello,","i'm","rick");  
//if i hover through string it shows it null character count too like "Hello," is [6] character but 
//compliere counts the null character too.

rewind(filepointer);
fscanf(filepointer,"%s %s %s",data1,data2,data3);

//location of the file pointer in the full string
fseek(filepointer,0,SEEK_END);
int loc_of_filepointer = ftell(filepointer);
printf("Location is :%d\n",loc_of_filepointer);

//printing the data stored in strings
printf("The data is : %s %s %s\n", data1,data2,data3);
fclose(filepointer);

//puting interger value and fetching it
filepointer = fopen("filetest.txt","w+");
putw(5,filepointer);

rewind(filepointer);
int c = getw(filepointer);
printf("We get the interger from the file is : %d",c);

fclose(filepointer);
return 0;

}