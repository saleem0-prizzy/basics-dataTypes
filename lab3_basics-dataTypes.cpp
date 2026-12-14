#include <iostream>
#include<windows.h>
using namespace std;

int main()
{
    // initializing variables
    int a; 
    float b;
    char c;

    // taking input from user - storing user input in variable
    cout<<"Enter Integer Value: ";
    cin>>a;
    cout<<"Enter Float Value: ";
    cin>>b;
    cout<<"Enter Character Value: ";
    cin>>c;

    // printing the values stored in variables
    cout<<"***** You have entered the following values *****";
    cout<<"\nInteger Value is: "<<a;
    cout<<"\nFloat Value is: "<<b;
    cout<<"\nCharacter Value is: "<<c;

    return 0;
}