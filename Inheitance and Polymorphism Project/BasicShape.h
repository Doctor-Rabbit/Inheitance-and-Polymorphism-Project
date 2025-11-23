#ifndef BASICSHAPE_H
#define BASICSHAPE_H

#include <string>

class BasicShape {
private:
    double area;      // Area of the shape
    std::string name; // Name of the shape

public:
    // Constructors
    BasicShape() : area(0.0), name("BasicShape") {}
    BasicShape(const std::string& n, double a = 0.0) : area(a), name(n) {}

    // Virtual destructor (important for base classes used polymorphically)
    virtual ~BasicShape() {}

    // Getters
    double getArea() const { return area; }
    std::string getName() const { return name; }

    // Setters
    void setArea(double a) { area = a; }
    void setName(const std::string& n) { name = n; }

    // Pure virtual function to calculate area
    virtual void calcArea() = 0;
};

#endif