#pragma once

class Car
{
    private:
        int age;
    public:
        Car(int a) : age(a) {}
        int getAge() const;
};