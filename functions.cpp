#include <iostream>
#include <fstream>
#include "functions.h"

using namespace std;

Appliance appliances[100];
int count = 0;

void addAppliance()
{
    cout << "Enter appliance name: ";
    cin >> appliances[count].name;

    cout << "Enter power rating (Watts): ";
    cin >> appliances[count].power;

    cout << "Enter usage hours per day: ";
    cin >> appliances[count].hours;

    if(appliances[count].power <= 0)
    {
        cout << "Power must be greater than zero\n";
        return;
    }

    if(appliances[count].hours < 0 || appliances[count].hours > 24)
    {
        cout << "Hours must be between 0 and 24\n";
        return;
    }

    count++;

    cout << "Appliance registered successfully\n";
}

void viewAppliances()
{
    if(count == 0)
    {
        cout << "No appliances available\n";
        return;
    }

    for(int i = 0; i < count; i++)
    {
        cout << "\nAppliance " << i+1 << endl;

        cout << "Name: " << appliances[i].name << endl;
        cout << "Power: " << appliances[i].power << " W" << endl;
        cout << "Hours: " << appliances[i].hours << endl;
        cout << "Energy: " << appliances[i].calculateEnergy() << " kWh\n";
    }
}

void searchAppliance()
{
    string name;

    cout << "Enter appliance name: ";
    cin >> name;

    for(int i = 0; i < count; i++)
    {
        if(appliances[i].name == name)
        {
            cout << "Appliance Found\n";

            cout << "Power: " << appliances[i].power << endl;
            cout << "Hours: " << appliances[i].hours << endl;
            cout << "Energy: " << appliances[i].calculateEnergy() << " kWh\n";

            return;
        }
    }

    cout << "Appliance not found\n";
}

double totalEnergy()
{
    double total = 0;

    for(int i = 0; i < count; i++)
    {
        total += appliances[i].calculateEnergy();
    }

    return total;
}

void calculateBill()
{
    double tariff;

    cout << "Enter tariff per kWh: ";
    cin >> tariff;

    if(tariff <= 0)
    {
        cout << "Tariff must be positive\n";
        return;
    }

    double energy = totalEnergy();
    double cost = energy * tariff;

    cout << "\nTotal Energy: " << energy << " kWh\n";
    cout << "Electricity Cost: " << cost << endl;

    ofstream file("billing_summary.txt");

    file << "Total Energy: " << energy << " kWh\n";
    file << "Total Cost: " << cost << endl;

    file.close();
}

void saveToFile()
{
    ofstream file("appliances.txt");

    for(int i = 0; i < count; i++)
    {
        file << appliances[i].name << " "
             << appliances[i].power << " "
             << appliances[i].hours << endl;
    }

    file.close();
}

void loadFromFile()
{
    ifstream file("appliances.txt");

    while(file >> appliances[count].name
               >> appliances[count].power
               >> appliances[count].hours)
    {
        count++;
    }

    file.close();
}