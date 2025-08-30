#include "rectangleClass.h"
#include <iostream>

rectangleClass::rectangleClass(int x, int y)
{
    length = x;
    height = y;
}

rectangleClass::rectangleClass(int x, int y, int t)
{
    length = x;
    height = y;
    thickness = t;
}

void rectangleClass::area()
{

    std::cout << "The area of the rectangle is "<< length * height<<std::endl;
}

void rectangleClass::areaWithThickness()
{
    std::cout<< "Enter the length: ";
    std::cin>>length;
    std::cout<< "Enter the height: ";
    std::cin>>height;
    std::cout<< "Enter the thickness: ";
    std::cin>>thickness;

    std::cout << "The area of the rectangle with thickness is "<< length * height * thickness <<std::endl;
}
