#include <iostream>
#include "Vehicle.h"
#pragma once

class Bike : public Vehicle
{
    public:
        void start();

        void setSpeed(int speed);

        int getSpeed();
        private:
            int speed;
};