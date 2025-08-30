#include <iostream>

using namespace std;

int main()
{
    int x;

    cout << "Enter a value of x: ";
    cin >> x;

    switch (x) {
        case 1:
            cout << "X is having the value of one"<< endl;
            break;

        case 2:
            cout << "X is having the value of two"<< endl;
            break;
        case 3:
            cout << "X is having the value of three"<<endl;
            break;

        default:
            cout << "X value does not exist within these case";


    }
}
