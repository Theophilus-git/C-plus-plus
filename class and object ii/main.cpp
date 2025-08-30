#include <iostream>
#include "ghanaianData.h"



int main()
{
    ghanaianData citizen1;
    ghanaianData citizen2;

    citizen1.name = "John Obi";
    citizen1.age = 15;

    std::cout << "He is "<<citizen1.age << " Years old"<<std:: endl;
    std::cout<< citizen1.name;
}
