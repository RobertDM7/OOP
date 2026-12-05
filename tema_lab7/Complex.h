#pragma once


class Complex
{
    public:

    Complex(int real = 0, int imag = 0);

    void afis() const;

    double operator~() const;

    Complex operator^(int p) const;

    Complex operator+(const Complex& x) const;

    bool operator<(const Complex& b) const;

    private:

    int real;
    int imag;
};
