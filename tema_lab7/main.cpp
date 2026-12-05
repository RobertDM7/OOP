#include <iostream>
#include "Complex.h"
using namespace std;


int main()
{
    Complex x(5, 2);
    Complex y(6, 9);

    x.afis();
    y.afis();

    double modul = ~x;
    cout << modul << endl;

    int putere = 4;
    
    y = x ^ putere;

    y.afis();

    Complex xplusy = x + y;

    xplusy.afis();

    x.afis();
    y.afis();

    if (x < y)
        cout << "x e mai mic ca y\n";
        else
        cout << "y e mai mare ca x\n";


    return 0;
}