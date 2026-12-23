#include "Plane.h"

void Plane :: start()
{
    std::cout << "Plane started" << std::endl;
}
void Plane :: setSpeed(int speed)
{
    this->speed = speed;
}
int Plane :: getSpeed()
{
    return speed;
}