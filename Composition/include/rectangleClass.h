#ifndef RECTANGLECLASS_H
#define RECTANGLECLASS_H
#include "squareClass.h"
#include <iostream>


class rectangleClass
{
    public:
        rectangleClass(int lenght, int height, int lenghtFOrSquare);

        void printArea();

        // Creating an object of a class
        squareClass square;


    protected:

    private:
        int height;
        int lenght;
};

#endif // RECTANGLECLASS_H
