#include <iostream>
using namespace std;

int main()
{
    double voltage;

    cout << "Enter voltage (V): ";
    cin >> voltage;

    while(voltage >= 18)
    {
        cout << "Enter voltage (V): ";
        cin >> voltage;
    }

    cout << "Solar panel voltage below operating level.";

    return 0;
}
