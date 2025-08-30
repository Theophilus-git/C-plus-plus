#include <iostream>

using namespace std;

float addition(float firstValue, float secondValue)
{
    return firstValue + secondValue;
}

float division(float firstValue, float secondValue)
{
   return firstValue / secondValue;
}

float multiplication(float firstValue, float secondValue)
{
    return firstValue * secondValue;
}

float substraction(float firstValue, float secondValue)
{
    return firstValue - secondValue;
}


int main()
{
    float x;
    float y;
    int what_to_do;
    string name;

    cout << "Welcome to Charis calculator"<<endl;
    cout << "What is your name: ";
    cin >>name;
    cout << "Enter the first value: ";
    cin>>x;
    cout << "Enter the second value: ";
    cin>>y;

    cout << "What do you want to perform" << endl;

    performAgain:
    cout << "Enter 1 for addition, 2 for subtraction, 3 for multiplication, 4 for division: ";
    cin >> what_to_do;

    if(what_to_do == 1){
        cout<< "The summation of those values is : "<<addition(x,y)<<endl;
    }

    if(what_to_do == 2){
        cout<< "The subtraction of those values is : "<<substraction(x,y)<<endl;
    }

    if(what_to_do == 3){
        cout << "The multiplication of those values is : "<<multiplication(x,y)<<endl;
    }
    if(what_to_do == 4){
        cout << "The division of those values is : "<<division(x,y)<< endl;
    }
    if (what_to_do<1 || what_to_do>4){
    goto performAgain;
    }
    cout << "Thank you "<<name<< " for using Charis Calculator";



}
