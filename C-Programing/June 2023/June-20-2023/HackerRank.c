#include <stdio.h>
/* Add `int max_of_four(int a, int b, int c, int d)` here. */

  int sum_of_four(int a, int b, int c, int d)   //Formal parameter 
    {
        int sum = 0;
        sum += a;
        sum += b;
        sum += c;
        sum += d;
        
        return sum; 
        printf("The value of sum : %d",sum);  
    }
int main() {    
    int x, y, m, s;                         //Actual parameter
    scanf("%d %d %d %d", &x, &y, &m, &s);
    printf("%d", sum_of_four(x,x,m,s));
      
    return 0;
}