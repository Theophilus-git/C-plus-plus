#ifndef FATHERCLASS_H
#define FATHERCLASS_H
#include <iostream>


class FatherClass
{
    public:
        FatherClass(int age, std::string name);
        ~FatherClass();

    protected:
        int age;
        std::string name;

    private:
};

#endif // FATHERCLASS_H
