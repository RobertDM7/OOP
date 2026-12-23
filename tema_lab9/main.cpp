#include <iostream>
#include "Person.h"
#include "Car.h"
#include "Average.h"
using namespace std;

int main()
{
    Average<Person> personAverage;
    Average<Car> carAverage;

    Person* p1 = new Person(25);
    Person* p2 = new Person(30);
    Person* p3 = new Person(35);

    Car* c1 = new Car(5);
    Car* c2 = new Car(10);
    Car* c3 = new Car(15);

    personAverage.addElement(p1);
    personAverage.addElement(p2);
    personAverage.addElement(p3);

    carAverage.addElement(c1);
    carAverage.addElement(c2);
    carAverage.addElement(c3);

    personAverage.computeAverage();
    carAverage.computeAverage();

    personAverage.displayAverage();
    carAverage.displayAverage();

    return 0;
}