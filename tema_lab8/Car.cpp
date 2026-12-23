#include "Car.h"

void Car :: start()
{
    std::cout << "Car started" << std::endl;
}
void Car :: setSpeed(int speed)
{
    this->speed = speed;
}
int Car :: getSpeed()
{
    return speed;
}