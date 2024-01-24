#include <iostream>
using namespace std;
//! class is like a template
//@ we can make class of 3 types public, private, protected

class student           //$student class;
{
public:             //$public access modifier
/* there are 3 access modifier: PUBLIC PRIVATE PROTECTED*/
    string name;            //*members 
    int roll;               //*members

    void printDetails(){
        cout<<"Name is: "<<this->name<<endl;
        cout<<"Roll is: "<<this->roll<<endl;

    }
};
int main()
{
    student rick1, shinu2;   //$  2 Objects of class student;
    rick1.name = "Rick dutta";
    rick1.roll = 22;

    shinu2.name = "Shinu paul";
    shinu2.roll = 24;   

    rick1.printDetails();
    shinu2.printDetails();
}
