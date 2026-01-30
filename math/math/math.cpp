#include <iostream>
#include "Fractions.h"
#include "pointD2.h"
#include "pointD3.h"

int main()
{
    Math::Fractions::Fraction f(3, 4);
    f.print();

    Math::Geometry::D2::Point2D p2(1.5, 2.5);
    p2.print();

    Math::Geometry::D3::Point3D p3(3.1, 4.2, 5.3);
    p3.print();

    return 0;
}