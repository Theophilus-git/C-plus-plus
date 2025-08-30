#include <iostream>

using namespace std;


void passByValue(int z){

   z= 100;
    cout<< "Z is having a value of: " <<z<< endl;;
}
void passByReference (int& p){
    p= 100;

    cout << "p is having a value of : "<< p<< endl;
}





int main()
{
    int x= 80;

    passByReference(x);

    cout << "X is having a value of: "<<x;
}
