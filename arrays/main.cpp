#include <iostream>

using namespace std;

int main()
{
    /*int age;// This is a variable
    int age();// This is a function
    int ae[];// This is an array*/
    /*float age[5] = {1,6,17.5,20,4};

    cout << age[2]<<endl;
    cout << age[3]<<endl;*/

    float age[5];
    age[0] = 8.5;
    age[1] = 13;
    age[2] = 20;
    age[3] = 21;
    age[4] = 19;

    for(int i=0; i<5; i++)
        cout<< age[i]<<endl;
}
