#include <iostream>
using namespace std;
int main(){

    int a[5];
    for (int i = 0; i < 5; i++)
    {
        cout<<"Enter "<<i+1<<" no Element: ";
        cin>>a[i];
    }
    for (int i = 0; i < 5; i++)
    {
        cout<<"No "<<i+1<<" Element is "<<a[i]<<endl;
    }
    
}