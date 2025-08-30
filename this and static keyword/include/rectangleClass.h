#ifndef RECTANGLECLASS_H
#define RECTANGLECLASS_H
#include <iostream>


class rectangleClass
{
    public:
        rectangleClass(int length, int height);

        void printArea();

        static void print();

        static int thickness;



    protected:

    private:
        int height;
        int length;
};

#endif // RECTANGLECLASS_H
