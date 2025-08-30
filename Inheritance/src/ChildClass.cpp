#include "ChildClass.h"

ChildClass::ChildClass(int fatherAge,int motherAge,std::string fatherName, std::string motherName)
:FatherClass(fatherAge,fatherName),MotherClass(motherAge, motherName)
{
    std::cout << "Mother's name "<<MotherClass::name << std::endl;
    std::cout << "Father's name "<<FatherClass::name << std::endl;

    display();
}

