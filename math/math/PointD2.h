#pragma once
#include <iostream>

namespace Math
{
    namespace Geometry
    {
        namespace D2
        {
            class Point2D
            {
            private:
                double x, y;

            public:
                Point2D(double x = 0, double y = 0) : x(x), y(y) {}

                void print() const
                {
                    std::cout << "Point2D(" << x << ", " << y << ")\n";
                }
            };
        }
    }
}
