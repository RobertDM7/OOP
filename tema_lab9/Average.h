#pragma once
#include <vector>

using namespace std;
template <class T>
class Average
{
    private:
        double avg;
        vector<T*> elements;
    public:
        void addElement(T* element);
        void computeAverage();
        void displayAverage();
};