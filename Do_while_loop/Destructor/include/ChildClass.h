#ifndef CHILDCLASS_H
#define CHILDCLASS_H
#include <iostream>
#include "MotherClass.h"
#include "FatherClass.h"


class ChildClass:public MotherClass, public FatherClass
{
    public:
        ChildClass(int fatherAge,int motherAge,std::string fatherName,std::string motherName);

        ~ChildClass();



    protected:

    private:
};

#endif // CHILDCLASS_H
