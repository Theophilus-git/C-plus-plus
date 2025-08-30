#include <iostream>
#include <iomanip>
#include <cmath>

struct BodyMassIndex
{
    float height;
    float weight;
    float bmi;
};

int main()
{
    BodyMassIndex myBmi;

    std::cout << "Enter your weight: ";
    std::cin>>myBmi.weight;
    std::cout << "Enter your Height: ";
    std::cin >>myBmi.height;

    myBmi.bmi = myBmi.weight/pow(myBmi.height,2);

    std::cout<<std::fixed<<std::showpoint<<std::setprecision(2);

    std::cout<< "The weight, height, and the Body mass index are as follow:\n";
    std::cout<< "weight: "<<myBmi.weight<<std::endl;
    std::cout<< "Height: "<<myBmi.height<<std::endl;
    std::cout<< "Body Mass Index: "<<myBmi.bmi;

}
