#include <iostream>
#include <vector>
using namespace std;

struct Rectangle
{
    int length;
    int breadth;
};

void dynamic() {
    struct Rectangle *p;
    struct Rectangle *q;
    p = (struct Rectangle *) malloc(sizeof(struct Rectangle));                  //! C syntax
    q = new Rectangle;                                                          //! C++ syntax
}

int main()
{
    struct Rectangle r;
    struct Rectangle *p;
    p = &r;

    r.length = 6;
    r.breadth = 4;

    (*p).length = 22;               // Parenthesis because . takes presidence over astrisk
    p->breadth = 55;                // better method

    return 0;
}