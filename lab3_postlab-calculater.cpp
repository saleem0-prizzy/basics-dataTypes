#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    // initializing variables
    float angle, num, base, expo;

    // taking user input - angle, positive number, base, and exponent
    cout << "Enter a positive number: ";
    cin >> num;
    cout << "Enter angle in radians: ";
    cin >> angle;
    cout << "Enter base: ";
    cin >> base;
    cout << "Enter exponent: ";
    cin >> expo;

    // Protect input values from reassignment
    const float a = angle;
    const float n = num;
    const float b = base;
    const float e = expo;

    // printing and calculating/computing
    cout << "\n--- Scientific Calculator Results ---\n";
    cout << "Sin:\t\t" << sin(a) << endl;
    cout << "Cos:\t\t" << cos(a) << endl;
    cout << "Tan:\t\t" << tan(a) << endl;
    cout << "Natural Log:\t" << log(n) << endl;
    cout << "Common Log:\t" << log10(n) << endl;
    cout << "Exponential:\t" << exp(n) << endl;
    cout << "Power:\t\t" << pow(b, e) << endl;
    cout << "Square Root:\t" << sqrt(n) << endl;
    cout << "Ceiling:\t" << ceil(n) << endl;
    cout << "Floor:\t\t" << floor(n) << endl;
    cout<<"------------------------------------";

    return 0;
}