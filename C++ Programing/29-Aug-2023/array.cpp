#include <iostream>
using namespace std;

int main(){
    int a , b;
    int arr[3];


    cout<<"Enter your values..........."<<endl;
    for (int i = 0; i < 3; i++)
    {
        cout<<"Enter "<<i+1<<" element: ";
        cin>>arr[i];
    }

    cout<<endl<<"Printing your values..........."<<endl;
    for (int i = 0; i < 3; i++)
    {
        cout<<"Your value is: "<<arr[i]<<endl;
    }
    

}