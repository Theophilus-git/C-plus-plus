#include <iostream>

using namespace std;

int main()
{
    int matrix_x[3][2];
    int matrix_y[3][2];

    cout << "WELCOME TO MY MATRIX CALCULATOR"<<endl <<endl;
    // MATRIX A
    for(int x = 0; x<3; x++){
        for(int y = 0; y<2; y++){
            cout << "Enter the matrix of A"<<x<<y<<endl;
            cin>>matrix_x[x][y];
        }
    }

    cout<<endl << "You are now to enter the values for the second values"<< endl;
    // MATRIX B
    for(int x = 0; x<3; x++){
        for(int y = 0; y<2; y++){
            cout << "Enter the matrix of B"<<x<<y<<endl;
            cin>>matrix_y[x][y];
        }
    }

    cout<< "The summation is: "<<endl;
    for(int x = 0; x<3; x++){
        for(int y = 0; y<2; y++){
            cout <<"  "<< matrix_x[x][y] + matrix_y[x][y];
        }
        cout <<endl;
    }

}
