#ifndef SQUARE_H
#define SQUARE_H

#include "Rectangle.h"

class Square : public Rectangle {
private:
	double side;

public:
    // Constructor: s, n (default name "Square")
    Square(double s, const std::string& n = "Square");

    // Getter for side
    double getSide() const { return side; }
};

#endif