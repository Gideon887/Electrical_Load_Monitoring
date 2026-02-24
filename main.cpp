#include <iostream>
#include <vector>
#include <string>

using namespace std;
class Appliance {
    private;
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

int main() {
    cout <<"Electrical Load Monitoring System" << endl;
    return 0;
}