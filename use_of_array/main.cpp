#include <iostream>

using namespace std;

// Project with Arrays
int main()
{
    float variable[1000];
    int numberOfInputs = 0;
    float total = 0;

    cout << "Enter first value: ";
    cin >> variable[numberOfInputs];

    while(numberOfInputs<100){
        total += variable[numberOfInputs];
        numberOfInputs++;

        cout << "Enter next value or 0 to end the program: ";
        cin >> variable[numberOfInputs];

        if(variable[numberOfInputs]==0){
            break;
        }
    }
    cout << "The total value: "<<total<<endl;
    cout << "The number of inputs: "<<numberOfInputs<<endl;
    cout << "The average value: "<< total/numberOfInputs;
}
