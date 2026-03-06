#include "Appliance.h"

double Appliance::calculateEnergy()
{
    return (power * hours) / 1000;
}