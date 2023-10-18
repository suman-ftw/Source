#include <iostream>
using namespace std;
int authId;
void authentication();


//# A class named as members
class members {
    
    //#  public object template
    public:

        int member_id;          
        string member_name;

        void print_details () {              //# method inside public object 
            cout << "Member name is: " << this->member_name << endl;
            cout << "Member id is: "<<  this->member_id << endl;
        }

};

members member1, member2;

int main()
{
    //*......................Name Input......................*//
    cout << "Enter " << 1 << "st member name: ";
    cin >> member1.member_name;
    fflush(stdin);

    //*......................Id Input......................*//
    cout << "Enter " << 1 << "st member id: ";
    cin >> member1.member_id;
    cout << endl;


    //*......................Name Input......................*//
    cout << "Enter " << 2 << "nd member name: ";
    cin >> member2.member_name;
    fflush(stdin);



    //*......................Id Input......................*//
    cout << "Enter " << 2 << "nd member id: ";
    cin >> member2.member_id;

    
    cout << "Enter member id to show details: ";
    cin >> authId;
    cout << endl;
    
    //* If authentication matches then details gets printed
    authentication();
    
}

void authentication() {

     if (authId == member2.member_id)
    {
        member2.print_details();

    } else if ( authId == member1.member_id) {

        member1.print_details();
    }

}