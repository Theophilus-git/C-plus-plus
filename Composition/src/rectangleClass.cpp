#include "rectangleClass.h"

rectangleClass::rectangleClass(int lenght, int height, int lenghtFOrSquare)
:square(lenghtFOrSquare)
{
   this->lenght = lenght;
   this->height = height;
}

void rectangleClass::printArea()
{
    std::cout << "The area of the rectangle is : "<<lenght*height<<std::endl;

    std::cout<<std::endl<<std::endl;

    square.printArea();
}


