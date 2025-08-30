#include <iostream>

using namespace std;

struct first_semester_results
{
    int maths_results;
    int english_results;
    int communication_results;
};

void displayData(first_semester_results student1)
{
    cout << "The student maths results is : "<< student1.maths_results<<endl;
    cout << "The student communication results is : "<<student1.communication_results;
}

void collectData()
{
    first_semester_results student1;
    cout << "Enter the student maths score: ";
    cin>>student1.maths_results;

    cout << "Enter the student communication score: ";
    cin>>student1.communication_results;

    cout<<endl<<endl<<endl;
    displayData(student1);
}



int main()
{
    collectData();

}
