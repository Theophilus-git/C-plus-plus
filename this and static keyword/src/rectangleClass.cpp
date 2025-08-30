#include "rectangleClass.h"
#include <iostream>

rectangleClass::rectangleClass(int length, int height)
{
    this->length = length;
    this->height = height;
}

void rectangleClass::printArea()
{
    std::cout<< "The area of the rectangle is "<<length * height<<"centimeters square"<<std::endl;
}

int rectangleClass::thickness = 90;

void rectangleClass::print()
{
    std::cout << "I am the best quantum computer scientist the world will ever have";
}

