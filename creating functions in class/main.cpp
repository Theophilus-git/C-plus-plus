#include <iostream>
#include "ghanaian_data.h"

using namespace std;

int main()
{
    ghanaian_data citizen1;

    int b;
    int c;

    std::cout<< "Enter your height"<<std::endl;
    std::cin>>b;

    std::cout << "ENter your width"<<std::endl;
    std::cin>>c;

    citizen1.area(c,b);
}
