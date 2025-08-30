#include "squareClass.h"
#include <iostream>

squareClass::squareClass(int x)
{
    lenght = x;
}

squareClass::squareClass()
{
   lenght = 1;
}

void squareClass::area()
{
    std::cout<< "The area of the square is "<< lenght * lenght<<std::endl;
}
