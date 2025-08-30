#include <iostream>

using namespace std;

class MotherClass
{
public:
    MotherClass(int age, std::string name)
    {
        this->age = age;
        this->name = name;

        cout << "I am MotherClass constructor"<<std::endl;
    }

protected:
    int age;
    std::string name;

    void display()
    {
        std::cout << "Hello, how are you"<< std::endl;
    }

private:

};

class FatherClass
{
public:
    FatherClass(int age, std::string name)
    {
        this->age = age;
        this->name = name;

        cout << "I am a constructor in FatherClass"<<std::endl;
    }

protected:
    int age;
    std::string name;

    void display()
    {
        std::cout << "Hello, how are you"<< std::endl;
    }

private:

};

class ChildClass:public MotherClass, public FatherClass
{
public:
    ChildClass(int fatherAge,int motherAge,std::string fatherName,std::string motherName)
        :FatherClass(fatherAge,fatherName), MotherClass(motherAge,motherName)
        {
            std::cout << "Mother's Name is : "<<MotherClass::name <<std::endl;
            std::cout << "Mother's age is : "<<MotherClass::age<<std::endl;

            std::cout << "Father's Name is : "<<FatherClass::name <<std::endl;
            std::cout << "Father's age is : "<<FatherClass::age<<std::endl;
        }
protected:

private:


};

int main()
{
    ChildClass child(21,20,"Rhoda","Theo");
}
