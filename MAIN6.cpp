#include <iostream>
using namespace std;

int main()
{
    int choice;
    double PT, ST, PV, SV;

    cout << "1. Calculate Turns Ratio\n";
    cout << "2. Calculate Secondary Voltage\n";
    cout << "3. Calculate Primary Voltage\n";

    cout << "Enter choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cin >> PT >> ST;
            cout << "Turns Ratio = " << PT/ST;
            break;

        case 2:
            cin >> PV >> PT >> ST;
            cout << "Secondary Voltage = "
                 << (PV*ST/PT) << " V";
            break;

        case 3:
            cin >> SV >> PT >> ST;
            cout << "Primary Voltage = "
                 << (SV*PT/ST) << " V";
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}
