#include <iostream>

int main()
{
    int age;
    std::string name;
    int salary;
    bool Viginity;

    std::cout<< "How old are you: ";
    std::cin>>age;

    std::cout<< "What is your name: ";
    std::cin>>name;

    std::cout<<"How much do you earn: ";
    std::cin>>salary;


    if(age>=18 or salary>=1000){
        std::cout<<"You are permitted to have a girlfriend"<<std::endl;


        std::cout<<"Are you a virgin: ";
        std::cin>>Viginity;


        if(Viginity == false){
            std::cout<<"You have won an award";
        }
        else{
            std::cout<<"Shame on You "<<name<<" You couldn't keep your virginity";
        }


    }else
    {
        std::cout<<"Go and sleep";
    }


}
