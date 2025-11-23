#include "Rectangle.h"

Rectangle::Rectangle(double l, double w, const std::string& n)
    : length(l), width(w)
{
    // Store the name in the base class
    setName(n);
    // Calculate and store the area
    calcArea();
}

void Rectangle::calcArea()
{
    double a = length * width;
    setArea(a);
}
