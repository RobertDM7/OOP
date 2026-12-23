#include <iostream>
#include "Vehicle.h"
#pragma once

class Car : public Vehicle
{
    public:
        void start();

        void setSpeed(int speed);

        int getSpeed();
        private:
            int speed;
};