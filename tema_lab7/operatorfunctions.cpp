#include "Complex.h"
#include <math.h>
#include <iostream>


Complex :: Complex(int real, int imag)
{
    this -> real = real;
    this -> imag = imag;
}

void Complex :: afis() const
{
    std::cout << real << " + i * " << imag << "\n";
}

double Complex :: operator~() const
{
    return sqrt(real * real + imag * imag);
}

Complex Complex :: operator^(int p) const
{
    Complex x(real, imag);
    if (p == 0)
    {
        x.real = 1;
        x.imag = 0;
    }
    while (p > 1)
    {
        Complex cp = x;
        x.real = cp.real * real - cp.imag * imag;
        x.imag = cp.real * imag + cp.imag * real;
        p--;
    }

    return x;
}

Complex Complex :: operator+(const Complex& x) const
{
    Complex y;
    y.real = x.real + real;
    y.imag = x.imag + imag;
    return y;
}

bool Complex :: operator<(const Complex& b) const
{
    Complex a(real, imag);
    double modula, modulb;
    modula = ~a;
    modulb = ~b;
    return modula < modulb;
}
