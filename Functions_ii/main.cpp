#include <iostream>

using namespace std;

void display()
{
    cout << "Hello Programmers we are discussing function and this cool in c++" << endl;
}
// int, float, and double are the only functions that can return
float calculate()
{
    float x;
    float y;

    cout << "Enter the first value: ";
    cin >>x ;
    cout << "Enter the second value: ";
    cin>>y;

    return x + y;

}



int main()
{
    float total;
    total = calculate();
    cout << "The total is "<<total;
}
