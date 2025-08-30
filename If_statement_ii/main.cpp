#include <iostream>

using namespace std;

int main()
{
    int age;
    int money;
    int girlFriend;

    cout << "Enter your age: ";
    cin >> age;

    cout << "How much do you have now: ";
    cin >>money;

    if(money >= 2000 || age >=18) {
        cout << "You are permitted to enter the Hotel"<<endl;
        cout << "How many girlfriend do you have: ";
        cin >>girlFriend;

        if (girlFriend > 1){
            cout << "This is not proper";
        } else {
            cout << "You are a good guy";
        }
    } else{
        cout << "You are not permitted to enter the Hotel";
    }
}
