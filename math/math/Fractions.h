#pragma once
#include <iostream>

namespace Math
{
    namespace Fractions
    {
        class Fraction
        {
        private:
            int numerator;
            int denominator;

        public:
            Fraction(int n = 0, int d = 1)
            {
                if (d == 0) d = 1;
                numerator = n;
                denominator = d;
            }

            void print() const
            {
                std::cout << numerator << "/" << denominator << std::endl;
            }
        };
    }
}
