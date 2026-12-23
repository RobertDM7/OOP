#include "Bike.h"

void Bike :: start()
{
    std::cout << "Bike started" << std::endl;
}
void Bike :: setSpeed(int speed)
{
    this->speed = speed;
}
int Bike :: getSpeed()
{
    return speed;
}