#include "rectangleClass.h"



int main()
{
    rectangleClass rect(5,3);
    rect.printArea();

    std::cout<< rectangleClass::thickness<<std::endl;

    rectangleClass::print();
}
