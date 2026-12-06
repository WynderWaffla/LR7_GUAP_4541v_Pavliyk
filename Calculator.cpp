#include "Calculator.h"

namespace App
{
    double CalculateCost(double weightKg, double distanceKm, bool isExpress)
    {
        if (weightKg <= 0.0)
        {
            throw std::invalid_argument("Weight must be greater than zero");
        }
        if (distanceKm <= 0.0)
        {
            throw std::invalid_argument("Distance must be greater than zero");
        }

        double cost = 5.0 + (weightKg * 1.5) + (distanceKm * 0.1);

        if (isExpress)
        {
            cost *= 1.5;
        }

        return cost;
    }
}