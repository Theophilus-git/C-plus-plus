#include <iostream>
#include <iomanip>
#include <cmath>

struct circle
{
    float area;
    float circumference;
    float radius;
    float diameter;
};
 circle getCircleData()
 {
     circle temp;
     temp.radius = 10;
     temp.diameter = 20;
     temp.area= 24;
     return temp;
 }

 int main()
 {
     std::cout<<getCircleData;
 }
