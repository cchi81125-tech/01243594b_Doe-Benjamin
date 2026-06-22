#include <iostream>
using namespace std;

int main()
{
    double voltage, current, resistance;
    char choice;

    do
    {
        cout << "Enter voltage (V): ";
        cin >> voltage;

        cout << "Enter current (A): ";
        cin >> current;

        resistance = voltage / current;

        cout << "Resistance = "
             << resistance << " Ohms\n";

        cout << "Continue? (Y/N): ";
        cin >> choice;

    } while(choice != 'N' && choice != 'n');

    return 0;
}
