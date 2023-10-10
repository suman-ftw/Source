#include <stdio.h>
#define pi 3.14 

int main() {
    float r, a;
    printf("Enter the radius: ");
    scanf("%f", &r);

    a = pi * r * r;
    printf("Area of Circle is: %.2f", a);
}