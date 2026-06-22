#include <iostream>
using namespace std;

int main()
{
    double power, time;
    double energy, totalEnergy = 0;

    for(int i=1; i<=8; i++)
    {
        cout << "Appliance " << i << endl;

        cout << "Power (W): ";
        cin >> power;

        cout << "Time (h): ";
        cin >> time;

        energy = power * time;

        totalEnergy += energy;
    }

    cout << "\nTotal Energy = "
         << totalEnergy
         << " Wh";

    return 0;
}
