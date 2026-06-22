#include <iostream>
using namespace std;

int main()
{
    double temperature;

    cout << "Enter motor temperature (°C): ";
    cin >> temperature;

    while (temperature <= 90)
    {
        cout << "Enter motor temperature (°C): ";
        cin >> temperature;
    }

    cout << "Motor temperature unsafe. Stop motor test.";

    return 0;
}
