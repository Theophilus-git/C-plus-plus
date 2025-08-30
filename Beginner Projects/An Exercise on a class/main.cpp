#include <iostream>
#include "Bmi.h"

int main()
{
    Bmi myBmi;

    std::cout<<std::fixed<<std::showpoint<<std::setprecion(2);
    std::cout<< "The weight, height, and the body mass index are: "<<std::endl;
    std::cout<< "Weight: "<<myBmi.weight<<std::endl;
    std::cout<< "Height: "<<myBmi.height<<std::endl;
    std::cout<< "Body Mass Index: "<<myBmi.bmi;
}
