#include <iostream>
#include "functions.h"

using namespace std;

int main()
{
    loadFromFile();

    int choice;

    do
    {
        cout << "\n===== Electrical Load Monitoring System =====\n";

        cout << "1 Register Appliance\n";
        cout << "2 View Appliances\n";
        cout << "3 Search Appliance\n";
        cout << "4 Calculate Bill\n";
        cout << "5 Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addAppliance();
                saveToFile();
                break;

            case 2:
                viewAppliances();
                break;

            case 3:
                searchAppliance();
                break;

            case 4:
                calculateBill();
                break;

            case 5:
                cout << "Exiting program\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 5);

    return 0;
}