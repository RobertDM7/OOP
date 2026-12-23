#include <iostream>
#include "Vehicle.h"
#pragma once

class Plane : public Vehicle
{
    public:
        void start();

        void setSpeed(int speed);

        int getSpeed();
        private:
            int speed;
};