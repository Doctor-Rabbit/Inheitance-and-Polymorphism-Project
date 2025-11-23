#include "Circle.h"
#include <cmath>

// You can define PI yourself
static const double PI = 3.14159265358979323846;

Circle::Circle(double x, double y, double r, const std::string& n)
    : xCenter(x), yCenter(y), radius(r)
{
    // Store the name in the base class
    setName(n);
    // Calculate and store the area using the derived version of calcArea
    calcArea();
}

void Circle::calcArea()
{
    double a = PI * radius * radius;
    // Store area in the base class member
    setArea(a);
}
