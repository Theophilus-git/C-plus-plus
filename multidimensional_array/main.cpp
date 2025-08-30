#include <iostream>

using namespace std;
// Multi-Dimensional array
int main()
{
    int age[3][4] = { {10,12,9,11},
                      {14,13,12,15},
                      {15,16,17,20}  };

    cout << "The first age of student in JHS 3 is: "<<age[2][0]<< endl;
    cout << "The second age of student in JHS 3 is: "<<age[2][1]<<endl;
    cout << "The third age of student in JHS 3 is: "<<age[2][2];
}
