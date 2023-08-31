#include <stdio.h>
#include <stdarg.h>

float average(int NOS, ...)
{
    va_list Sem1Numbers;   // Semister1 numbers
    float SO_Allsub = 0.0; // sum of all subjects and initialized float variable

    va_start(Sem1Numbers, NOS);

    for (int i = 0; i < NOS; i++)
    {
        // initializing So all subjects numbers to So_Allsub + va_arg getting the data from Sem1Numbers which is a va list. Then
        SO_Allsub = SO_Allsub + va_arg(Sem1Numbers, int);
    }
        va_end(Sem1Numbers);
        return SO_Allsub / NOS;
}

int main()
{
    printf("The average of 2,3,4,5 = %f\n",average(4,    2,3,4,5));
    printf("The average of 5,10,15,20 = %f",average(3,    5,10,15,20));
}