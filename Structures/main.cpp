#include <iostream>

using namespace std;

struct student_data
{
    string firstName;
    string lastName;
    int age;
    float heigth;
}student1,student2,student3;


int main()
{
    student1.firstName = "Micheal";
    student1.lastName = "Jackson";
    student1.age = 18;
    student1.heigth = 3.7;

    student2.firstName = "Prince";
    student2.lastName = "Armah";
    student2.age = 19;
    student2.heigth = 4.8;

    student3.firstName = "Williams";
    student3.lastName = "George";
    student3.age = 21;
    student3.heigth = 4.8;

    cout << "The first name of first student name is "<< student1.firstName <<endl;
    cout << "The last name of the first student is "<< student1.lastName<<endl;
    cout << "The second student name is "<< student2.firstName<<endl;
    cout << "The last name of the second student is "<<student2.lastName<< " And his height is "<<student2.heigth <<endl;
}
