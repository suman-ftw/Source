#include <stdio.h>

int chessOutput(int n)
{

    if (n == 1 || n == 2)
    {
        return n;
    }
    else
    {
        return chessOutput (n - 1) * 2;
    }
}

int main()
{
    int x, y;

    printf("Enter a number: ");

    scanf("%d", &x);
    y = chessOutput(x);
    printf("Your output is: %d", y);

}


