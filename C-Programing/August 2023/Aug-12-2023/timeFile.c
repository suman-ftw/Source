#include <stdio.h>
#include <time.h>
void c_time()
{

    //@ Function to show current time on computer...............
    struct tm *ptr; //! pointer of predefined 'tm' structure
    time_t ct;      //! crated a variable of time_t datatype

    ct = time(NULL);            // # stored curret time inside ct variable and location of world is NULL
    ptr = localtime(&ct);       // # localtime will secregate minutes, second, hours etc from the address of &ct and stores inside *ptr ponter
    printf("%s", asctime(ptr)); // # converted ptr values to a string using asctime and printed that
}
void fnc_runtime()
{

    //@ Function to show runtime of this function on computer...............
    time_t start, end;  //* made two variables to type time_t
    start = time(NULL); //*stores the exact time while source code reaches this line

    int a, b;
    printf("Enter First number: ");
    scanf("%d", &a);
    printf("Enter Second number: ");
    scanf("%d", &b);

    printf("\nSum of %d and %d is = %d\n", a, b, a + b);

    end = time(NULL);                                           //* Store the exact time while source code reaches this line
    printf("The taken : %.f Seconds...", difftime(end, start)); //*Difference between Endtime and startime
}
int main()
{
    c_time();
    fnc_runtime();
    return 0;
}