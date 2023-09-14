#include <iostream>
using namespace std;


//@ Printing elements: --
void eleprint()
{
    int a[5];
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter " << i + 1 << " no Element: ";
        cin >> a[i];
    }
    for (int i = 0; i < 5; i++)
    {
        cout << "No " << i + 1 << " Element is " << a[i] << endl;
    }
}
void name_Add_print(){
    string name;
    string address;

    cout << "Enter your name: ";
    cin >> name;

    fflush(stdin);
    cout << "Enter your address: ";
    cin >> address;

    fflush(stdin);
    cout << "Your name is " << name << " and your address is: " << address;

}
int main()
{
    name_Add_print();
    eleprint();
}