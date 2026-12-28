#include <iostream>
using namespace std;

int main()
{
    float h, t, g = 9.8;
    string Uinp;
    cout << "Welcome to Basic C++ Height Calculator, (The result may vary by +/- 0.5 feet)" << '\n';
    cout << "   ";
    cout << "Get a Stopwatch and measure the time it takes for an eraser/sharpner to fall from a certain height." << endl;
    cout << "Enter time in secs: ";
    cin >> t;

    h = 0.5 * g * t * t;
    cout << "Height: " << h << " meters" << endl;

    cout << "Do you want to calculate height in feet?... (y/n): ";
    cin >> Uinp;

    if(Uinp == "y")
    {
        h = h * 3.28084;
        cout << "Height: " << h << " feet" << endl;
        cout << "Enter any key and press enter to exit" << endl;
        cin >> Uinp;
    }
    else
    {
        cout << "Height calculation in feet skipped." << endl;
    }

    return 0;

}