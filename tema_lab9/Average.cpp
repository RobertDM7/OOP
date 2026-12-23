#include <iostream>
#include <vector>
#include "Average.h"
#include "Person.h"
#include "Car.h"
using namespace std;

template <class T>
void Average<T>::addElement(T* element)
{
    elements.push_back(element);
}

template <class T>
void Average<T>::computeAverage()
{
    double sum = 0;
    for (T *element : elements)
    {
        sum += element->getAge();
    }
    avg = sum / elements.size();
}
template <class T>
void Average<T>::displayAverage()
{
    cout << "Average age: " << avg << endl;
}

template class Average<Person>;
template class Average<Car>;
