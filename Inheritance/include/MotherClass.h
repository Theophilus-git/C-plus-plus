#ifndef MOTHERCLASS_H
#define MOTHERCLASS_H
#include <iostream>


class MotherClass
{
    public:
        MotherClass(int age, std::string name);

    protected:
        int age;
        std::string name;

        void display();

    private:
};

#endif // MOTHERCLASS_H
