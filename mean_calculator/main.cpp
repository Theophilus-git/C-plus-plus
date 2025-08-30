#include <iostream>

using namespace std;

int main()
{
    float variable;
    int number_of_inputs = 0;
    float total = 0;

    cout << "Enter your first value: ";
    cin>> variable;

    while(number_of_inputs<1000){
        number_of_inputs++;
        total +=variable;

        cout << "Enter the next value or enter 0 to quit: ";
        cin>>variable;

        if (variable ==0){
            break;
        }
    }

    cout << "The total value: "<<total<<endl;
    cout << "The number of input(s): "<<number_of_inputs<<endl;
    cout << "The average value: "<<total/number_of_inputs;

}
