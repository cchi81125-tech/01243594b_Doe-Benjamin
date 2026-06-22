#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "FUSE RATING MENU\n";
    cout << "1. 5 A Fuse\n";
    cout << "2. 10 A Fuse\n";
    cout << "3. 13 A Fuse\n";
    cout << "4. 20 A Fuse\n";
    cout << "5. 32 A Fuse\n";

    cout << "Enter choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "Suitable for small electronic circuits." << endl;
            break;

        case 2:
            cout << "Suitable for lighting circuits." << endl;
            break;

        case 3:
            cout << "Suitable for domestic plug circuits." << endl;
            break;

        case 4:
            cout << "Suitable for water heaters." << endl;
            break;

        case 5:
            cout << "Suitable for electric cookers." << endl;
            break;

        default:
            cout << "Invalid selection." << endl;
    }

    return 0;
}
