#ifndef CHILDCLASS_H
#define CHILDCLASS_H
#include <iostream>

enum shortcuts
{
    John= 14, mary = 17, paul = 10
};

class ChildClass
{
    public:
        ChildClass(int height = 7, std::string name = "Charis");
        ~ChildClass();

    protected:

    private:
        int height;
        std::string name;
};

#endif // CHILDCLASS_H
