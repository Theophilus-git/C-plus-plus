#include "MotherClass.h"

MotherClass::MotherClass(int age, std::string name)
{
    this->age = age;
    this->name = name;

    std::cout << "I am interested in Rhoda"<<std::endl;
}

MotherClass::~MotherClass()
{
    std::cout << "I am mother class destructor"<<std::endl;
}

void MotherClass::display()
{
    std::cout << "This is what we will do"<<std::endl;
}

