#include <stdio.h>
int main()
{
    int a;

    //@ First switch statement using int values

    printf("Enter value to A: ");
    scanf("%d", &a);

    switch (a)
    {
    case 1:
        printf("a is 1"); // # will run if case a == 1;
        break;
    case 2:
        printf("a is 2"); // # will run if case a == 2;
        break;
    case 3:
        printf("a is 3"); // # will run if case a == 3;
        break;
    case 4:
        printf("a is 4"); // # will run if case a == 4;
        break;
    case 5:
        printf("a is 5"); // # will run if case a == 5;
        break;

    default:
        printf("A is greater than 5 or less than 1");
        break;
    }

    //@ Second switch statement using char values

    char f;

    printf("\nEnter a character: ");
    scanf(" %c", &f);       /* //! Same Situation works here if we remove the space before %c 
    !                       it takes the last input as by defualt and the 
    @addindex               Second switch will not run as expected. */

    switch (f)
    {
    case 'A':
        printf("Extraordinary");
        break;
    case 'B':
        printf("Very Good");
        break;
    case 'C':
        printf("Good");
        break;
    case 'D':
        printf("Mariginal");
        break;
    default:
        printf("You are Failed ");
        break;
    }

    //@ Nested switch case statement
    int aa;
    int b;
    char ch;

    printf("Enter 1 For Number-input 2 For Char-input : ");
    scanf("%d", &aa);

    switch (aa)
    {
    case 1:

        printf("ENTER NUMBER..............: ");
        scanf("%d",&b);


        switch (b)
        {
        case 1:
            printf("Input is 1");
            break;
        case 2:
            printf("Input is 2");
            break;

        default:
            printf("Input is not one or two");
            break;
        }

        break;

    case 2:
        printf("ENTER CHARACTER..................: ");
        scanf(" %c", &ch);          /* //! space before %c is important 
!                                      to consume new line character
? Why space is inportant before %c
=   However, when using %c to read a character, scanf does not automatically skip the whitespace characters. 
=   It will read the next character in the input buffer, which can be a whitespace character left from a 
=   previous input operation. For example, let's say the user enters "1" and presses the Enter key. 
=   The "1" will be read by the first scanf (%d), but the newline character (Enter key) 
=   will still be present in the input buffer.  */

        switch (ch)
        {
        case 'A':
            printf("Your Input is A");
            break;
        case 'B':
            printf("Your Input is B");
            break;

        default:
            printf("Input is not 'A' or 'B'");
            break;
        }
        break;


    default:
        printf("Default Value...............");
        break;
    }
}


//@ NOW EVERY SWITCH WILL RUN PROPERLY