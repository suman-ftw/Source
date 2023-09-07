#include <iostream>
using namespace std;

int a, b;
class students
{

public:
    int roll;
    string name;

    int sprint()
    {

        cout << "Your name is: " << this->name << endl;
        cout << "Your roll is: " << this->roll << endl;

        return 0;
    }
};
int main()
{
    int flag;
    string nm;
    students st1, st2;

    cout << "Enter 1st student Name: ";
    cin >> st1.name;
    fflush(stdin);
    cout << "Enter 1st student Roll: ";
    cin >> st1.roll;

    cout << endl;

    cout << "Enter 2nd student Name: ";
    cin >> st2.name;
    fflush(stdin);
    cout << "Enter 2nd student Roll: ";
    cin >> st2.roll;

    cout << endl
         << "Enter name of the student to see her/his details: ";
    cin >> nm;

    if (nm == "Rick")
    {
        flag = 1;
    }
    else if (nm == "Rahul")
    {
        flag = 2;
    }
    else
    {
        flag = 0;
    }

    switch (flag)
    {
    case 1:
        st1.sprint();
        break;
    case 2:
        st2.sprint();
        break;
    default:
        cout << "Name not found";
        break;
    }
}