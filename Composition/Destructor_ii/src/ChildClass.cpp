#include "ChildClass.h"

ChildClass::ChildClass(int height, std::string name)
{
    this->height = height;
    this->name = name;

    std::cout << "The child is "<<this->height << " feet Tall"<<std::endl;
    std::cout << "The child name is "<<this->name<<std::endl;


    std::cout << "I am a child class constructor"<<std::endl;
}

ChildClass::~ChildClass()
{
    std::cout<< "I am a child class destructor"<<std::endl;
}
