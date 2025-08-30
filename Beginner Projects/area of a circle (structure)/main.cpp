#include <iostream>
#include <iomanip>
#include <cmath>

const float pi = 3.143;

struct circle
{
    float area;
    float circumference;
    float radius;
    float diameter;
};

int main()
{
    circle c;
     std::cout << "Enter the diameter of the circle: ";
     std::cin>>c.diameter;

     c.radius = c.diameter/2;
     c.area = pi * pow(c.radius,2);
     c.circumference = (2*pi)*c.radius;

     std::cout<<std::fixed<<std::showpoint<<std::setprecision(2);
     std::cout<< "The radius, area and circumference of the circle are: "<<std::endl;
     std::cout<< "Radius: "<<c.radius<<std::endl;
     std::cout<< "Area: "<<c.area<<std::endl;
     std::cout<< "Circumference: "<<c.circumference<<std::endl;
}
