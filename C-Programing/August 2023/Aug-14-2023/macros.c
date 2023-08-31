#include <stdio.h>
#define PI 3.14159265359
int main()
{
    printf("User defined macro: %.4f\n",PI);
    printf("Date macro: %s\n",__DATE__);
    printf("Time macro: %s\n",__TIME__);
    printf("Line macro: %d\n",__LINE__);

    return 0;
}