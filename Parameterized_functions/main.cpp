#include <iostream>

using namespace std;

int calculate(int x, int y)
{

    return x + y;

}

float divide(float x, float y)
{
    return x/y;
}



int main()
{
    int firstValue;
    int secondValue;

    cout << "Enter your first value: ";
    cin >> firstValue;

    cout << "Enter your second value: ";
    cin>>secondValue;

    cout << "Your total summation is "<<calculate(firstValue, secondValue)<<endl;
    cout << "Your total division is "<<divide(firstValue,secondValue);
}
