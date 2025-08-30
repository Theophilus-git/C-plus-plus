#include <iostream>

using namespace std;

// Pointer -> Introduction

int main()
{
    int x[5]= {224,55,125,45,5};
    int a = 24457;
    int *z = &a;

    //cout << *z;

    *z = 70;

    cout << a;
}
