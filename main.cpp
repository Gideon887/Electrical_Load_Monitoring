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
       cout << "\n1. Register Appliance\n";
       cout << "2. Display Appliances\n";
       cout << "0. Exit\n";
       cout << "Enter your choice: ";
       cin >> choice;
       switch(calculate bill) {
           case 1: {
               string name;
               double power, hours;
               cout << "Enter appliance name: ";
               cin >> name;
               cout << "Enter power (w): ";
               cin >> power;
               cout << "Enter usage hours: ";
               cin >> hours;
               cout <<"4.calculate bill\n";
               Appliances app(name, power, hours);
               appliances.push_back(app);
               break;
           }
           case 2: {
               for (int i =0; i < appliances.size(); i++) {
                appliances[i].display();
               }
               break;
           }
           case 0:
              cout << "Exiting...\n";
               break;
           case 4: {
            if (appliances.size()==0){
                cout << "no appliances registered !\n"
                break;
            }
            double tarriff;
            cout <<"Enter tarriff per kwh:";
            cin >> tarriff;
            if (tarriff <=0){
                cout <<"tarriff must be positive!\n";
                break;
            }
            double energy = totalEnergy(appliances);
            double cost = energy* tarriff;
            cout << "\n=====BILLING SUMMARY=====\n";
            cout << "Total Energy: "<< energy << "kwh\n";
            cout << "Tarriff: " <<tarriff << endl;
            cout << "Total Cost: " << cost << endl;
            break;
           }
           default:
              cout << "Invalid choice\n";
       }
    } while(choice != 0);
    return 0;
}