#include <iostream>

using namespace std;

// DEFAULT VALUE
void summation(int a , int b = 5);


int main()
{
    int x;
    int y;

    cout << "Enter the first value: ";
    cin >> x;

    cout << "Enter the second value: ";
    cin >> y;

    summation(y);
}

void summation(int a, int b)
{
    cout << "The summation of A and B is : "<< a + b <<endl;
}
