//@...........................Operators.........................
//?     what is operator
//=     A symbol that takes one or more operands such as variables, 
//=     expressions or values and operates one them to give an output. 

//@.....................Types of Operators.........................

//@         1.  Arithemetic Operators
//@         2. Relational Operators
//@         3. Logical Operators
//@         4. Assignment Operators
//@         5. Bitwise Operators
//@         6. Miscellaneous Operators

#include <stdio.h>
int main()
{

//@         1.  Arithemetic Operators.........

//#         Addtion                     +
//#         Subtraction                 -
//#         Multiplication              *
//#         Division                    /
//#         Modulo                      %
//#         Increment                   ++
//#         Decrement                   --


//@         2.  Relational Operators......................
//*                                                     1 Means true and 0 Means false
//#         Equal to                            ==          5 == 3 is evaluated to 0
//#         Greater than                        >           5 > 3 is evaluated to 1
//#         Less tann                           <           5 < 3 is evaluated to 0
//#         NotEqual to                         !=          5 != 3 is evaluated to 1
//#         Greater than equal to               >=          5 >= 3 is evaluated to 1
//#         Less than equal to                  <=          5 <= 3 is evaluated to 0


//@         3.  Logical Operators......................................
//*                                                                        1 Means true and 0 Means false
//#         Logical AND. True only                        &&                if c = 5, d = 2 then,
//#         if all oparands are true                                        expression ((c == 5) && (d > 5)) equals to 0

//#         Logical OR. True only                         ||                if c = 5, d = 2 then,
//#         if either one oparand is true                                   expression ((c == 5) || (d > 5)) equals to 1

//#         Logical NOT. True only                         !                if c = 5 then,
//#         if the operand is  0                                            expression !(c == 5)equals to 0


//@         4.  Assignment Operators.......................................................

//#         Assign operator                     =                    c = 2; here c is assigned with the value 2
//#         Multiply equals to                 *=                    c *= 2; here c = c * 2;
//#         Divide equals to                   /=                    c /= 2; here c = c / 2;
//#         Addtion equals to                  +=                    c += 2; here c = c + 2;
//#         Substract equals to                -=                    c -= 2; here c = c - 2;


//@         5.  Bitwise Operators.........................................................................

//#         Bitwise AND                            &                
//#         Bitwise OR                             |                
//#         Bitwise Exclusive OR                   ^                
//#         Bitwise COMPLEMENT                     ~                
//#         Shift Left                             <<               
//#         Shift Right                            >>               


//@         5.  Bitwise Operators..................................................................................................

//#         Size of()                            Retruns the size of variable                       sizeof(a), where a is integer, will return 4          
//#            &                                 Retruns the address of variable                    &a, returns the actual address of the variable          
//#            *                                 *poiner to a variable                              *a, pointer variable         
//#            ?:                                Conditional Expression                             If the condition is true ? then then value X: otherwise value Y 







    return 0;
}