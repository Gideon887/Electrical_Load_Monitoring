#ifndef APPLIANCE_H
#define APPLIANCE_H

#include <string>
using namespace std;

class Appliance
{
public:
    string name;
    double power;
    double hours;

    double calculateEnergy();
};

#endif