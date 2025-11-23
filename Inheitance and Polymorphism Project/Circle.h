#ifndef CIRCLE_H
#define CIRCLE_H

#include "BasicShape.h"

class Circle : public BasicShape {
private:
	double xCenter;
	double yCenter;
	double radius;

public:
    // Constructor: x, y, r, n (default name "Circle")
    Circle(double x, double y, double r, const std::string& n = "Circle");

    // Getters
    double getXCenter() const { return xCenter; }
    double getYCenter() const { return yCenter; }
    double getRadius()  const { return radius; }

    // calcArea implementation
    virtual void calcArea() override;
};

#endif 