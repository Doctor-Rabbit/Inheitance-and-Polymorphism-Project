#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "BasicShape.h"

class Rectangle : public BasicShape {
private:
	double length;
	double width;

public:
    // Constructor: l, w, n (default name "Rectangle")
    Rectangle(double l, double w, const std::string& n = "Rectangle");

    // Getters
    double getLength() const { return length; }
    double getWidth()  const { return width; }

    // calcArea implementation
    virtual void calcArea() override;
};

#endif