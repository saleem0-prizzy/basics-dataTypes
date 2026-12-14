#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    int num1, num2;

    // taking user input - storing in variable
    cout<<"Enter Value 1:\t";
    cin>>num1;
    cout<<"Enter Value 2:\t";
    cin>>num2;

    // computing required results
    int sum = num1 + num2;
    int diff = num1 - num2;
    int prod = num1 * num2;
    int qout = num1 / num2; // initializing qout as int as num1 / num1 results int value due to num1 & num2 being of int data type
    int rem = num1 % num2;

    // printing the results with a beep
    cout<<"Sum:"<<"\t\t"<<num1<<" + "<<num2<<" = "<<sum<<endl;
    cout<<"Difference:"<<"\t"<<num1<<" - "<<num2<<" = "<<diff<<endl;
    cout<<"Product:"<<"\t"<<num1<<" * "<<num2<<" = "<<prod<<endl;
    cout<<"Quotient:"<<"\t"<<num1<<" / "<<num2<<" = "<<qout<<endl;
    cout<<"Remainder:"<<"\t"<<num1<<" % "<<num2<<" = "<<rem<<endl;
    Beep(2000, 3000);

    return 0;
}