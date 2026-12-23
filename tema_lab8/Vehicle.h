#pragma once

class Vehicle
{
    public:
        virtual void start() = 0;
        virtual void setSpeed(int speed) = 0;
        virtual int getSpeed() = 0;
};