#include <iostream>
#include "rectangleClass.h"
#include "squareClass.h"


int main()
{



    rectangleClass rect(4,5,2);

    rect.areaWithThickness();

    squareClass square(6);

    square.area();

    squareClass square2;
    square2.area();
}
