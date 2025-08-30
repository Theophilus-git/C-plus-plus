#include <iostream>

using namespace std;

struct academic_report
{
    int maths_result;
    int english_result;
    int accounting_result;
};

struct student_info
{
    string first_name;
    string last_name;
    int age;
    float height;
    academic_report academicobj;
};

int main()
{
    student_info student1;
    student_info student2;

    student1.first_name = "Jerry";
    student1.last_name = "Amponsah";
    student1.age = 20;
    student1.height = 4.8;
    student1.academicobj.english_result = 98;
    student1.academicobj.accounting_result = 79;
    student1.academicobj.maths_result = 78;

    student2.first_name = "Theophilus";
    student2.last_name = "Ofori";
    student2.age = 20;
    student2.academicobj.english_result = 92;
    student2.height = 3.9;
    student2.academicobj.accounting_result = 80;
    student2.academicobj.maths_result = 97;

    cout << "The first name of the first student is "<<student1.first_name << endl;
    cout << "His maths  score is "<<student1.academicobj.maths_result<< endl <<endl;

    cout << "The first name of the second student is "<<student2.first_name << endl;
    cout << "His maths  score is "<<student2.academicobj.maths_result;
}
