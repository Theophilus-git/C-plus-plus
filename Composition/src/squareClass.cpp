#include "squareClass.h"

squareClass::squareClass(int lenght)
{
    this->lenght = lenght;
}

void squareClass::printArea()
{
    std::cout<< "The area of the square is "<<lenght*lenght<<std::endl;
}


