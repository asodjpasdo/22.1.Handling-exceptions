#pragma once
#include <iostream>

namespace Math
{
    namespace Geometry
    {
        namespace 3D
        {
            class Point3D
            {
            private:
                double x, y, z;

            public:
                Point3D(double x = 0, double y = 0, double z = 0)
                    : x(x), y(y), z(z) {
                }

                void print() const
                {
                    std::cout << "Point3D(" << x << ", " << y << ", " << z << ")\n";
                }
            };
        }
    }
}

