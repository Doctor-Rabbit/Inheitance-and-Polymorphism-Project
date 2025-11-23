#include "Square.h"

Square::Square(double s, const std::string& n)
// Call Rectangle constructor with length = width = side
    : Rectangle(s, s, n), side(s)
{
    // The Rectangle constructor already called setName(n) and calcArea(),
    // but the problem statement explicitly says the Square constructor should
    // call setName, so we do it again (harmless).
    setName(n);
    // No need for calcArea here: we reuse Rectangle's implementation.
}
