#include <iostream>

using namespace std;

int main()
{
    float x;
    float y;
    double total;
    string name;

   cout<< "Hello welcome to my first calculator" <<endl;
   cout<< "What is your name: ";
   cin >> name;
   cout<< "Enter the first value: ";
   cin>>x;
   cout<< "Enter the second value: ";
   cin>>y;

   total = x+y;
   cout << "The sum is: "<<total <<endl;
   cout << "Thank you "<<name<< " for using our calculator";
}
