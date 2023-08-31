#include <stdio.h>
int main()
{
    //@ typedef is used to change datatype name
    //* typedef existing_name alias_name;

    typedef int num;        //! changed int to num;
    typedef char ch;

    ch c = 'A';
    num rick1 = 23;

    printf("%c\n",c);
    printf("%d",rick1);

    return 0;
}