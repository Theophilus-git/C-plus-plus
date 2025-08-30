#include "FatherClass.h"

FatherClass::FatherClass(int age, std::string name)
{
    this->age = age;
    this->name = name;
}

FatherClass::~FatherClass()
{
    std::cout<< "This is a father class destructor"<<std::endl;
}
