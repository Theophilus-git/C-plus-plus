#include <iostream>

using namespace std;

struct student_info
{
    int age;
    int maths_score;
    int english_score;
    int science_score;
    string name;
};

int main()
{
    student_info student1;
    student_info student2;

    cout << "Enter the name of the first student: ";
    getline(cin,student1.name);

    cout << "Enter the student's age: ";
    cin>> student1.age;

    cout << "Enter the maths score of the first student: ";
    cin >> student1.maths_score;

    cout << "Enter the english score of the first student: ";
    cin >> student1.english_score;

    cout << "Enter the science score of the first student: ";
    cin >> student1.science_score;
    cout << endl;

    cout << "Enter the Data of the second student "<<endl <<endl;

    cout << "Enter the name of the second students: ";
    getline(cin,student2.name);

    cout << "Enter the student's age: ";
    cin>> student2.age;

    cout << "Enter the maths score of the second student: ";
    cin >> student2.maths_score;

    cout << "Enter the english score of the second student: ";
    cin >> student2.english_score;

    cout << "Enter the science score of the second student: ";
    cin >> student2.science_score;

}
