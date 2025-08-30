#include "ghanaian_data.h"
#include <iostream>

void ghanaian_data::display()
{
    std::cout << "We are going further"<<std::endl;
}

void ghanaian_data::area(int x, int y)
{
    height = y;
    width = x;


    std::cout << "Your area is : "<<height * width << std::endl;
}
