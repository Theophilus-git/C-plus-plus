#include <iostream>

using namespace std;

class Rectangle
{
private:
    double length;
    double width;

public:
    Rectangle(double l, double w)
    {
        length = l;
        width = w;
    }

    double rectArea()
    {
        return length * width;
    }

    double rectPerimeter()
    {
        return 2 * (length + width);
    }

    void display()
    {
        cout << "Rectangle details:\n";
        cout << "Length = "<<length<<endl;
        cout << "width = "<<width<<endl;
        cout << "The area of the rectangle is "<<rectArea()<<endl;
        cout << "The perimeter of the rectangle is "<<rectPerimeter()<<endl;
    }
};

int main()
    {
        double length;
        double width;
        cout << "Enter the length = ";
        cin>>length;
        cout << "Enter the width = ";
        cin>>width;

        system("cls");

        Rectangle rect(length,width);
        rect.display();

        return 0;
    }
