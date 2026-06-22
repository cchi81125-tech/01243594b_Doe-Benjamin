#include <iostream>
using namespace std;

int main()
{
    double L1, L2, L3, average;

    for(int i=1; i<=6; i++)
    {
        cout << "\nSet " << i << endl;

        cin >> L1 >> L2 >> L3;

        average = (L1 + L2 + L3)/3;

        cout << "Average Current = "
             << average << " A\n";
    }

    return 0;
}

