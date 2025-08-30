#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    float a;
    float b;
    float c;
    float Bnegative;
    float Bsquare;
    float ac4;
    float insideRoot;
    float square_root;
    float numerator_negative;
    float numerator_positive;
    float a2;
    float answer_positive;
    float answer_negative;

    cout << "Enter the value for A: ";
    cin >>a;

    cout << "Enter the value for B : ";
    cin >>b;

    cout << "Enter the value for C : ";
    cin >>c;

    Bnegative = -b;
    Bsquare = pow(b,2); //b*b
    ac4 = a * c * 4;
    insideRoot = Bsquare - ac4;
    square_root = sqrt(insideRoot);
    numerator_negative = Bnegative - square_root;
    numerator_positive = Bnegative + square_root;
    a2 = a * 2;

    // Final answer

    answer_positive = numerator_positive/a2;
    answer_negative = numerator_negative/a2;

    cout << "The answer of the quadratic expression is : "<<answer_positive<< " and "<<answer_negative;



}
