#include <iostream>
using namespace std;

int main()
{
    int result;
    int passed = 0;
    int failed = 0;

    for(int i=1; i<=15; i++)
    {
        cout << "Component " << i
             << " (1=Pass,0=Fail): ";

        cin >> result;

        if(result == 1)
            passed++;
        else
            failed++;
    }

    cout << "Passed = " << passed << endl;
    cout << "Failed = " << failed << endl;

    return 0;
}
