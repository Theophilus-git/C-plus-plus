#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));

    int magic_number = rand() % 11;
    int number;

    performAgain:
    cout << "Pick a number between 0 and 10: ";
    cin>>number;


    if (number >10 or number <0){
        goto performAgain;
    }

    if (number == magic_number){
        cout << "Hurray!! you have won";
    } else
    {
        cout << "You Lost, pick again"<< endl;

    }
}
