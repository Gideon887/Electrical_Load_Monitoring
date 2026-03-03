#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Appliance {
    private:
        string name;
        double power;
        double hours;
    public:
        Appliance(string n, double p, double h) {
            name = n;
            power = p;
            hours = h;
        }
        string getName() {
            return name;
        }
        double calculateEnergy() {
            return (power * hours) / 1000.0;
        }
        void display(){
            cout << "Name: " <<name << endl;
            cout << "Power: " <<power << "w\n";
            cout << "Usage: " <<hours << "hours\n";
            cout << "Energy: " << calculateEnergy() << " kWh\n";
        }
}
    double calculateTotalEnergy(vector<Appliance> &appliances) {
    double total = 0;
    for (int i = 0; i < appliances.size(); i++) {
        total += appliances[i].calculateEnergy();
    }
    return total;
}
int main(){

    vector<Appliance> appliances;
    int choice;
    do {
       cout << "\n==== ELECTRICAL LOAD SYSTEM ====\n";
       cout << "1. Register Appliance\n";
       cout << "2. Display Appliances\n";
       cout << "3. Calculate Bill\n";
       cout << "0. Exit\n";
       cout << "Enter your choice: ";
       cin >> choice;
       switch(choice) {
           case 1:
           // Register Appliance
           break;
           case 2:
           // Display Appliances
           break;
           case 3:
           cout << "Total Energy: "
                << calculateTotalEnergy(appliances) 
                << " kWh\n";
           break;
           case 4:
           // Billing code here
              break;
              case 0:
                cout << "Exiting...\n";
                break;
              default:
                cout << "Invalid choice.\n";
                }
    } while(choice != 0);
    return 0;
}