#include <iostream>
#include <iomanip>
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

int main()
{
    // Array of BasicShape pointers
    const int NUM_SHAPES = 5;
    BasicShape* shapes[NUM_SHAPES];

    // Two rectangles with unique properties and names
    shapes[0] = new Rectangle(4.0, 5.0, "Rect_A");
    shapes[1] = new Rectangle(2.5, 3.5, "Rect_B");

    // Two circles with unique properties and names
    shapes[2] = new Circle(0.0, 0.0, 3.0, "Circle_1");
    shapes[3] = new Circle(5.0, -2.0, 1.5, "Circle_2");

    // One square
    shapes[4] = new Square(4.0, "Square_1");

    std::cout << std::fixed << std::setprecision(2);

    // Loop through the array and display each shape's name and area
    for (int i = 0; i < NUM_SHAPES; ++i)
    {
        std::cout << shapes[i]->getName()
            << " area: " << shapes[i]->getArea() << std::endl;
    }

    // Clean up dynamic memory
    for (int i = 0; i < NUM_SHAPES; ++i)
    {
        delete shapes[i];
        shapes[i] = nullptr;
    }

    return 0;
}
